#include <iostream>
#include <QGraphicsScene>
#include <QGraphicsView>
#include <QDebug>
#include <QTime>
#include <QGraphicsTextItem>
#include <QRandomGenerator>
#include <vector>
#include "plotwindow.h"
#include "ui_plotwindow.h"
#include "point.h"
#include <QPoint>
#include <QTimer>
#include <QPlainTextEdit>
#include <iostream>
#include <sstream>
#include <fstream>
// Name: Oliver Doig
//
//

struct player
{
    bool activated;
    std::string name;
    int undos_remaining;
    int re_rolls_remaining;
    std::vector<int>roll_history;
    int square;
    Point * p;
    player(std::string str, Point* pt)
    {
        name=str;
        undos_remaining=3;
        re_rolls_remaining=5;
        p = pt;
        activated = false;
        square = -1;
    }
};

void delay()
{
    QTime dieTime= QTime::currentTime().addSecs(1);
    while (QTime::currentTime() < dieTime)
        QCoreApplication::processEvents(QEventLoop::AllEvents, 100);
}

struct chute_ladder
{
    bool is_ladder; //false for chute, true for ladder
    int top_pos;
    int bottom_pos;
};

int current_player = 0;
int player_count = 2;
player* players[4];
chute_ladder chutes_n_ladders[15];

//returns value between 1-12.
int roll()
{
    return (QRandomGenerator::global()->generate() % 12) + 1;
}

PlotWindow::PlotWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::PlotWindow)
{
    // we need to set up the ui before we draw on our scene
    ui->setupUi(this);
    connect(ui->start_game_button, &QAbstractButton::clicked, this, &PlotWindow::when_start_clicked);
    connect(ui->roll_button, &QAbstractButton::clicked, this, &PlotWindow::when_roll_clicked);
    connect(ui->new_game_button, &QAbstractButton::clicked, this, &PlotWindow::when_new_game_clicked);
    connect(ui->leaderboard_button, &QAbstractButton::clicked, this, &PlotWindow::when_leaderboard_clicked);
    connect(ui->save_button, &QAbstractButton::clicked, this, &PlotWindow::when_save_clicked);
    connect(ui->end_game_button, &QAbstractButton::clicked, this, &PlotWindow::when_end_game_clicked);
    connect(ui->quit_button, &QAbstractButton::clicked, this, &PlotWindow::when_quit_clicked);
    connect(ui->re_roll_button, &QAbstractButton::clicked, this, &PlotWindow::when_re_roll_clicked);
    connect(ui->undo_button, &QAbstractButton::clicked, this, &PlotWindow::when_undo_clicked);
    connect(ui->update_players_button, &QAbstractButton::clicked, this, &PlotWindow::when_update_players_clicked);

    // the QGraphicsView is the UI element that contains the
    // scene that we will actually get to draw on.
    QGraphicsView * view = ui->plotGraphicsView;

    // scene is a QGraphicsScene pointer field of the PlotWindow class
    // this makes our lives easier by letting us easily access it
    // from other functions in this class.
    scene = new QGraphicsScene;
    view->setScene(scene);
    // make the scene the same size as the view containing it
    view->setSceneRect(0,0,view->frameSize().width(),view->frameSize().height());

    ui->leaderboard_label->hide();
    for(int i=0;i<4;i++)
    {
        Point* p;
        switch(i)
        {
        case 0:
            p = new Point(QColor("red"), 10, 370);
            break;
        case 1:
            p = new Point(QColor("orange"), 10, 370);
            break;
        case 2:
            p = new Point(QColor("yellow"), 10, 370);
            break;
        case 3:
            p = new Point(QColor("green"), 10, 370);
            break;
        }
        players[i] = new player{"placeholder",p};
    }

    update_current_player();

    std::string line;
    std::ifstream file ("stats2.csv");
    int leaderboard_index = 0;
    if (file.is_open())
    {
        while(getline(file,line))
        {
            std::string name_temp;
            std::string wins_temp;
            std::string games_temp;
            std::string percent_temp;

            std::stringstream linestream(line);

            getline(linestream, name_temp, ',');
            getline(linestream, wins_temp, ',');
            getline(linestream, games_temp, ',');
            getline(linestream, percent_temp);

            qDebug() << QString::fromStdString(name_temp) << QString::fromStdString(wins_temp) << QString::fromStdString(games_temp) << QString::fromStdString(percent_temp);

            leaderboard.player_names.push_back(name_temp);
            leaderboard.win_counts.push_back(stoi(wins_temp));
            leaderboard.game_counts.push_back(stoi(games_temp));
            leaderboard.win_percents.push_back(stoi(percent_temp));

            qDebug() << QString::fromStdString(line);
        }
        file.close();
    }

    ui->roll_button->setEnabled(false);
    ui->re_roll_button->setEnabled(false);
    ui->undo_button->setEnabled(false);
    //construct board
    int size = 40;
    for (int col = 0; col < 10; ++col)
    {
        for (int row = 0; row < 10; ++row)
        {

            QGraphicsRectItem *rect = new QGraphicsRectItem(row * size, col * size, size, size, nullptr);
            int pos = (10-col)*10;
            if(col%2==0)
                pos-=row;
            else
                pos+=row-9;
            tile_positions[pos-1]=new QPoint(row*size, col*size);
            tiles[pos-1]=rect;
            QGraphicsTextItem *text = new QGraphicsTextItem(QString::number(pos), rect);
            text->setPos(row*size,col*size);
            scene->addItem(rect);
        }
    }

    connect(ui->player_count_slider, SIGNAL(valueChanged(int)), this, SLOT(update_player_count(int)));

    //seed rng
    srand(static_cast<unsigned>(QTime::currentTime().msec()));

    //construct chutes and ladders
    std::vector<int>used_positions;

    QPen chute_pen(QColor("darkMagenta"));
    QPen ladder_pen(QColor("darkGreen"));
    chute_pen.setWidth(4);
    ladder_pen.setWidth(4);
    ladder_pen.setStyle(Qt::DashDotLine);

    //generate chutes
    for(int i=0;i<6;i++)
    {
        //chutes
        int rand_top = QRandomGenerator::global()->generate() % 99+1;
        int rand_bot = QRandomGenerator::global()->generate() % 99+1;
        //while(count(used_positions.begin(), used_positions.end(), rand_top))
        //    rand_top = QRandomGenerator::global()->generate() % 100;
        while(count(used_positions.begin(), used_positions.end(), rand_bot) || count(used_positions.begin(), used_positions.end(), rand_top) || rand_bot>rand_top-10)
        {
            rand_top = QRandomGenerator::global()->generate() % 99+1;
            rand_bot = QRandomGenerator::global()->generate() % 99+1;
        }
        used_positions.push_back(rand_top);
        used_positions.push_back(rand_bot);
        //qDebug() << "rand_top: " << rand_top << "\trand_bot: " << rand_bot;
        QPoint *top_pos = tile_positions[rand_top-1];
        QPoint *bot_pos = tile_positions[rand_bot-1];
        int x_top = top_pos->x()+size/2;
        int y_top = top_pos->y()+size/2;
        int x_bot = bot_pos->x()+size/2;
        int y_bot = bot_pos->y()+size/2;
        //qDebug() << "top: (" << x_top << "," << y_top << ") bot: (" << x_bot << "," << y_bot <<")\n";

        chutes_n_ladders[i] = chute_ladder{false,rand_top,rand_bot};
        scene->addLine(x_top, y_top, x_bot, y_bot, chute_pen);
    }

    //generate ladders
    for(int i=0;i<7;i++)
    {
        //ladders
        int rand_top = QRandomGenerator::global()->generate() % 99+1;
        int rand_bot = QRandomGenerator::global()->generate() % 99+1;
        //while(count(used_positions.begin(), used_positions.end(), rand_top))
        //    rand_top = QRandomGenerator::global()->generate() % 100;
        while(count(used_positions.begin(), used_positions.end(), rand_bot) || count(used_positions.begin(), used_positions.end(), rand_top) || rand_bot>rand_top-10)
        {
            rand_top = QRandomGenerator::global()->generate() % 99+1;
            rand_bot = QRandomGenerator::global()->generate() % 99+1;
        }
        used_positions.push_back(rand_top);
        used_positions.push_back(rand_bot);
        //qDebug() << "rand_top: " << rand_top << "\trand_bot: " << rand_bot;
        QPoint *top_pos = tile_positions[rand_top-1];
        QPoint *bot_pos = tile_positions[rand_bot-1];
        int x_top = top_pos->x()+size/2;
        int y_top = top_pos->y()+size/2;
        int x_bot = bot_pos->x()+size/2;
        int y_bot = bot_pos->y()+size/2;
        //qDebug() << "top: (" << x_top << "," << y_top << ") bot: (" << x_bot << "," << y_bot <<")\n";

        chutes_n_ladders[i+6] = chute_ladder{true,rand_top,rand_bot};
        scene->addLine(x_top, y_top, x_bot, y_bot, ladder_pen);
    }

    //start timer
    ui->time_display->display(10);
    timer = new QTimer();
    connect(timer, SIGNAL(timeout()), this, SLOT(update_timer()));
}

PlotWindow::~PlotWindow()
{
    delete ui;
}

void PlotWindow::update_player_count(int x)
{
    player_count=x;
    if(player_count==4)
    {
        ui->name_entry_4->show();
        ui->name_entry_3->show();
    }
    else if(player_count==3)
    {
        ui->name_entry_4->hide();
        ui->name_entry_3->show();
    }
    else
    {
        ui->name_entry_3->hide();
        ui->name_entry_4->hide();
    }
}

void PlotWindow::move(int x)
{
    player *pl = players[current_player];
    for(int i=0;i<x;i++)
    {
        QPoint *pos = tile_positions[++pl->square-1];
        //qDebug() << "curr: (" << pl->p->x() << "," << pl->p->y() << ") next: (" << pos->x()-30 << "," << pos->y()-30 << ")";
        Point *new_point = new Point(pl->p->get_color(),pos->x()+10,pos->y()+10);
        scene->removeItem(pl->p);
        scene->addItem(new_point);
        pl->p=new_point;
        ui->re_roll_button->setEnabled(false);
        ui->roll_button->setEnabled(false);
        ui->undo_button->setEnabled(false);
        delay();
        ui->re_roll_button->setEnabled(true);
        ui->roll_button->setEnabled(true);
        ui->undo_button->setEnabled(true);
    }
    for(int i=0;i<15;i++)
    {
        if(chutes_n_ladders[i].is_ladder)
        {
            if(pl->square==chutes_n_ladders[i].bottom_pos) //hit ladder
            {
                QPoint *pos = tile_positions[chutes_n_ladders[i].top_pos-1];
                pl->square=chutes_n_ladders[i].top_pos;
                Point *new_point = new Point(pl->p->get_color(),pos->x()+10,pos->y()+10);
                scene->removeItem(pl->p);
                scene->addItem(new_point);
                pl->p=new_point;
            }
        }
        else if(pl->square==chutes_n_ladders[i].top_pos) //hit chute
        {
            QPoint *pos = tile_positions[chutes_n_ladders[i].bottom_pos-1];
            pl->square=chutes_n_ladders[i].bottom_pos;
            Point *new_point = new Point(pl->p->get_color(),pos->x()+10,pos->y()+10);
            scene->removeItem(pl->p);
            scene->addItem(new_point);
            pl->p=new_point;
        }
    }

}

void PlotWindow::update_timer()
{
    if(ui->time_display->value()<=0)
    {
        //handle end of turn
        player* p = players[current_player];
        if(!p->activated)
        {
            if(ui->dice_value_display->value()==6)
            {
                p->activated=true;
                scene->addItem(p->p);
                p->square = 1;
            }
        }
        else
        {
            move(ui->dice_value_display->value());
            if(p->square==100)
            {
                end_game(current_player);
                return;
            }
        }

        //go to next player
        if(current_player<player_count-1)
        {
            current_player++;
            update_current_player();
        }
        else
        {
            current_player = 0;
            update_current_player();
        }

        ui->dice_value_display->display(0);
        ui->time_display->display(10);
        ui->roll_button->setEnabled(true);
    }
    else
    { //otherwise update timer
        ui->time_display->display(ui->time_display->value()-1);
    }
}

void PlotWindow::when_start_clicked()
{
    timer->start(1000);
    ui->roll_button->setEnabled(true);
    ui->re_roll_button->setEnabled(true);
    ui->undo_button->setEnabled(true);
}

void PlotWindow::when_new_game_clicked()
{
    player_count = ui->player_count_slider->value();
    update_current_player();
    ui->new_game_button->setDisabled(true);
    ui->player_count_slider->setDisabled(true);
    if(player_count<4)
        ui->name_entry_4->hide();
    if(player_count<3)
        ui->name_entry_3->hide();
}

void PlotWindow::when_save_clicked()
{
    qDebug() << "save clicked!";
}

void PlotWindow::when_end_game_clicked()
{
    end_game(-1);
}

void PlotWindow::end_game(int winner_no)
{
    if(winner_no>=0)
    {
        //update leaderboard
        player* winner = players[winner_no];
        std::string winner_name = winner->name;
        for(int i=0;i<leaderboard.player_names.size();i++)
        {
            if(winner_name==leaderboard.player_names[i])
            {
                leaderboard.win_counts[i]++;
                leaderboard.win_percents[i]=leaderboard.win_counts[i]/leaderboard.game_counts[i];
            }
        }
    }
    else
    {
        std::ofstream myfile ("stats2.csv", std::ios::trunc);
        if (myfile.is_open())
        {
            for(int i=0;i<leaderboard.player_names.size();i++)
            {
                myfile << leaderboard.player_names[i] << "," << leaderboard.win_counts[i] << "," <<
                          leaderboard.game_counts[i] << "," << leaderboard.win_percents[i] << "\n";
                myfile.close();
            }
        }
    }
    for(int i=0;i<4;i++)
    {
        scene->removeItem(players[i]->p);
        Point* p;
        switch(i)
        {
        case 0:
            p = new Point(QColor("red"), 10, 370);
            break;
        case 1:
            p = new Point(QColor("orange"), 10, 370);
            break;
        case 2:
            p = new Point(QColor("yellow"), 10, 370);
            break;
        case 3:
            p = new Point(QColor("green"), 10, 370);
            break;
        }
        players[i] = new player{"placeholder",p};
    }
    timer->stop();
    ui->new_game_button->setEnabled(true);
    ui->player_count_slider->setEnabled(true);
    ui->roll_button->setEnabled(false);
    ui->re_roll_button->setEnabled(false);
    ui->undo_button->setEnabled(false);
    ui->name_entry_4->show();
    ui->name_entry_3->show();

    show_leaderboard();
}

void PlotWindow::when_leaderboard_clicked()
{
    show_leaderboard();
}

void PlotWindow::show_leaderboard()
{
    if(ui->leaderboard_label->isHidden())
    {
        std::string ascii_leaderboard = "win% | wins | games | name\n";
        for(int i=0;i<leaderboard.player_names.size();i++)
        {
            ascii_leaderboard += " " + std::to_string(leaderboard.win_percents[i]) + "% |  " + std::to_string(leaderboard.win_counts[i]) + "  |  " +
                    std::to_string(leaderboard.game_counts[i]) + "  |  " + leaderboard.player_names[i] + "\n";
        }
        ui->leaderboard_label->setText(QString::fromStdString(ascii_leaderboard));
        ui->leaderboard_label->show();
    }
    else
        ui->leaderboard_label->hide();
}

void PlotWindow::when_quit_clicked()
{
    if(player_count==2)
        end_game(-1);
    else
    {
        //bump array
        switch(current_player)
        {
            case 0:
                players[0] = players[1];
                players[1] = players[2];
                players[2] = players[3];
                break;
            case 1:
                players[1] = players[2];
                players[2] = players[3];
                break;
            case 2:
                players[2] = players[3];
                break;
            case 3:
                //nothing necessary
                break;
        }
        player_count--;
        ui->dice_value_display->display(0);
        ui->time_display->display(10);
        ui->roll_button->setEnabled(true);
        update_current_player();

    }
}

void PlotWindow::update_current_player()
{
    ui->current_player_label->setText(QString::fromStdString(players[current_player]->name));
    switch(current_player)
    {
    case 0:
        ui->current_player_label->setStyleSheet("QLabel { color: red; }");
        break;
    case 1:
        ui->current_player_label->setStyleSheet("QLabel { color: orange; }");
        break;
    case 2:
        ui->current_player_label->setStyleSheet("QLabel { color: yellow; }");
        break;
    case 3:
        ui->current_player_label->setStyleSheet("QLabel { color: green; }");
        break;
    }
}

void PlotWindow::when_update_players_clicked()
{
    //qDebug() << "update players clicked!";
    for(int i=0;i<player_count;i++)
    {
        std::string button_name = "name_entry_" + std::to_string(i+1);
        //qDebug() << "i: " << i << "\t" << QString::fromStdString(button_name);

        QString name = findChild<QPlainTextEdit *>(QString::fromStdString(button_name))->toPlainText();
        //qDebug() << "name: " << name << endl;

        if(!name.isEmpty())
            players[i]->name=name.toStdString();
    }

    for(int i=0;i<player_count;i++)
    {
        bool found = false;
        for(int j=0;j<leaderboard.player_names.size();j++)
        {
            if(leaderboard.player_names[i]==players[j]->name)
            {
                found = true;
                leaderboard.game_counts[i]++;
                leaderboard.win_percents[i]=leaderboard.win_counts[i]/leaderboard.game_counts[i];
            }
        }
        if(!found)
        {
            leaderboard.player_names.push_back(players[i]->name);
            leaderboard.game_counts.push_back(1);
            leaderboard.win_counts.push_back(0);
            leaderboard.win_percents.push_back(0);
        }
    }

    update_current_player();
    //ui->current_player_label->setText(QString::fromStdString(players[current_player]->name));
}

void PlotWindow::when_roll_clicked()
{
    //qDebug() << "roll clicked!";
    int roll_value = roll();
    players[current_player]->roll_history.push_back(roll_value);
    ui->dice_value_display->display(roll_value);
    ui->roll_button->setEnabled(false);
}

void PlotWindow::when_re_roll_clicked()
{
    //qDebug() << "re-roll clicked!";

    if(players[current_player]->re_rolls_remaining>0)
    {
        int roll_value = roll();
        players[current_player]->roll_history.pop_back();
        players[current_player]->roll_history.push_back(roll_value);
        ui->dice_value_display->display(roll_value);
        players[current_player]->re_rolls_remaining--;
    }
}

void PlotWindow::when_undo_clicked()
{
    //qDebug() << "undo clicked!";

    if(players[current_player]->undos_remaining>0)
    {
        players[current_player]->roll_history.pop_back();
        int roll_value = players[current_player]->roll_history.back();
        ui->dice_value_display->display(roll_value);
        players[current_player]->undos_remaining--;
    }
}

