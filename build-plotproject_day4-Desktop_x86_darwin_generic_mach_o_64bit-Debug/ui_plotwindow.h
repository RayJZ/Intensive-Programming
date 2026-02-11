/********************************************************************************
** Form generated from reading UI file 'plotwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PLOTWINDOW_H
#define UI_PLOTWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLCDNumber>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PlotWindow
{
public:
    QWidget *centralWidget;
    QGraphicsView *plotGraphicsView;
    QPushButton *start_game_button;
    QPushButton *new_game_button;
    QPushButton *end_game_button;
    QPushButton *save_button;
    QPushButton *undo_button;
    QPushButton *re_roll_button;
    QPushButton *quit_button;
    QPushButton *roll_button;
    QWidget *gridLayoutWidget;
    QGridLayout *gridLayout;
    QLabel *label_2;
    QLabel *label;
    QSlider *player_count_slider;
    QLabel *label_3;
    QLabel *label_4;
    QLCDNumber *dice_value_display;
    QWidget *gridLayoutWidget_2;
    QGridLayout *gridLayout_2;
    QPlainTextEdit *name_entry_1;
    QPlainTextEdit *name_entry_3;
    QPlainTextEdit *name_entry_2;
    QPlainTextEdit *name_entry_4;
    QPushButton *update_players_button;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLabel *label_5;
    QLabel *current_player_label;
    QWidget *verticalLayoutWidget_2;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_6;
    QLCDNumber *time_display;
    QPushButton *leaderboard_button;
    QLabel *leaderboard_label;
    QWidget *gridLayoutWidget_3;
    QGridLayout *gridLayout_3;
    QLabel *label_7;
    QLabel *label_8;
    QSlider *player_count_slider_2;
    QLabel *label_9;
    QLabel *label_10;
    QMenuBar *menuBar;
    QMenu *menuPoint_Grapher;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *PlotWindow)
    {
        if (PlotWindow->objectName().isEmpty())
            PlotWindow->setObjectName(QString::fromUtf8("PlotWindow"));
        PlotWindow->resize(721, 550);
        centralWidget = new QWidget(PlotWindow);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        plotGraphicsView = new QGraphicsView(centralWidget);
        plotGraphicsView->setObjectName(QString::fromUtf8("plotGraphicsView"));
        plotGraphicsView->setGeometry(QRect(160, 50, 400, 400));
        plotGraphicsView->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        plotGraphicsView->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        start_game_button = new QPushButton(centralWidget);
        start_game_button->setObjectName(QString::fromUtf8("start_game_button"));
        start_game_button->setGeometry(QRect(10, 260, 141, 32));
        new_game_button = new QPushButton(centralWidget);
        new_game_button->setObjectName(QString::fromUtf8("new_game_button"));
        new_game_button->setGeometry(QRect(10, 220, 141, 32));
        end_game_button = new QPushButton(centralWidget);
        end_game_button->setObjectName(QString::fromUtf8("end_game_button"));
        end_game_button->setGeometry(QRect(10, 320, 141, 32));
        save_button = new QPushButton(centralWidget);
        save_button->setObjectName(QString::fromUtf8("save_button"));
        save_button->setGeometry(QRect(10, 290, 141, 32));
        undo_button = new QPushButton(centralWidget);
        undo_button->setObjectName(QString::fromUtf8("undo_button"));
        undo_button->setGeometry(QRect(570, 150, 141, 32));
        re_roll_button = new QPushButton(centralWidget);
        re_roll_button->setObjectName(QString::fromUtf8("re_roll_button"));
        re_roll_button->setGeometry(QRect(570, 120, 141, 32));
        quit_button = new QPushButton(centralWidget);
        quit_button->setObjectName(QString::fromUtf8("quit_button"));
        quit_button->setGeometry(QRect(10, 350, 141, 32));
        roll_button = new QPushButton(centralWidget);
        roll_button->setObjectName(QString::fromUtf8("roll_button"));
        roll_button->setGeometry(QRect(570, 30, 141, 32));
        gridLayoutWidget = new QWidget(centralWidget);
        gridLayoutWidget->setObjectName(QString::fromUtf8("gridLayoutWidget"));
        gridLayoutWidget->setGeometry(QRect(9, 31, 141, 78));
        gridLayout = new QGridLayout(gridLayoutWidget);
        gridLayout->setSpacing(6);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        label_2 = new QLabel(gridLayoutWidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(label_2, 1, 1, 1, 1);

        label = new QLabel(gridLayoutWidget);
        label->setObjectName(QString::fromUtf8("label"));

        gridLayout->addWidget(label, 1, 0, 1, 1);

        player_count_slider = new QSlider(gridLayoutWidget);
        player_count_slider->setObjectName(QString::fromUtf8("player_count_slider"));
        player_count_slider->setMinimumSize(QSize(88, 0));
        player_count_slider->setMinimum(2);
        player_count_slider->setMaximum(4);
        player_count_slider->setSliderPosition(4);
        player_count_slider->setOrientation(Qt::Horizontal);
        player_count_slider->setTickPosition(QSlider::TicksAbove);
        player_count_slider->setTickInterval(1);

        gridLayout->addWidget(player_count_slider, 2, 0, 1, 3);

        label_3 = new QLabel(gridLayoutWidget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout->addWidget(label_3, 1, 2, 1, 1);

        label_4 = new QLabel(gridLayoutWidget);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        gridLayout->addWidget(label_4, 0, 1, 1, 1);

        dice_value_display = new QLCDNumber(centralWidget);
        dice_value_display->setObjectName(QString::fromUtf8("dice_value_display"));
        dice_value_display->setGeometry(QRect(580, 60, 121, 61));
        gridLayoutWidget_2 = new QWidget(centralWidget);
        gridLayoutWidget_2->setObjectName(QString::fromUtf8("gridLayoutWidget_2"));
        gridLayoutWidget_2->setGeometry(QRect(10, 111, 141, 62));
        gridLayout_2 = new QGridLayout(gridLayoutWidget_2);
        gridLayout_2->setSpacing(6);
        gridLayout_2->setContentsMargins(11, 11, 11, 11);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        name_entry_1 = new QPlainTextEdit(gridLayoutWidget_2);
        name_entry_1->setObjectName(QString::fromUtf8("name_entry_1"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(name_entry_1->sizePolicy().hasHeightForWidth());
        name_entry_1->setSizePolicy(sizePolicy);
        name_entry_1->setMinimumSize(QSize(60, 25));
        name_entry_1->setMaximumSize(QSize(60, 25));
        name_entry_1->setStyleSheet(QString::fromUtf8("color:red"));

        gridLayout_2->addWidget(name_entry_1, 0, 0, 1, 1);

        name_entry_3 = new QPlainTextEdit(gridLayoutWidget_2);
        name_entry_3->setObjectName(QString::fromUtf8("name_entry_3"));
        sizePolicy.setHeightForWidth(name_entry_3->sizePolicy().hasHeightForWidth());
        name_entry_3->setSizePolicy(sizePolicy);
        name_entry_3->setMinimumSize(QSize(60, 25));
        name_entry_3->setMaximumSize(QSize(60, 25));
        name_entry_3->setStyleSheet(QString::fromUtf8("color:yellow"));

        gridLayout_2->addWidget(name_entry_3, 1, 0, 1, 1);

        name_entry_2 = new QPlainTextEdit(gridLayoutWidget_2);
        name_entry_2->setObjectName(QString::fromUtf8("name_entry_2"));
        sizePolicy.setHeightForWidth(name_entry_2->sizePolicy().hasHeightForWidth());
        name_entry_2->setSizePolicy(sizePolicy);
        name_entry_2->setMinimumSize(QSize(60, 25));
        name_entry_2->setMaximumSize(QSize(60, 25));
        name_entry_2->setStyleSheet(QString::fromUtf8("color: orange;"));
        name_entry_2->setBackgroundVisible(false);

        gridLayout_2->addWidget(name_entry_2, 0, 1, 1, 1);

        name_entry_4 = new QPlainTextEdit(gridLayoutWidget_2);
        name_entry_4->setObjectName(QString::fromUtf8("name_entry_4"));
        sizePolicy.setHeightForWidth(name_entry_4->sizePolicy().hasHeightForWidth());
        name_entry_4->setSizePolicy(sizePolicy);
        name_entry_4->setMinimumSize(QSize(60, 25));
        name_entry_4->setMaximumSize(QSize(60, 25));
        name_entry_4->setStyleSheet(QString::fromUtf8("color:green"));

        gridLayout_2->addWidget(name_entry_4, 1, 1, 1, 1);

        update_players_button = new QPushButton(centralWidget);
        update_players_button->setObjectName(QString::fromUtf8("update_players_button"));
        update_players_button->setGeometry(QRect(10, 190, 141, 32));
        verticalLayoutWidget = new QWidget(centralWidget);
        verticalLayoutWidget->setObjectName(QString::fromUtf8("verticalLayoutWidget"));
        verticalLayoutWidget->setGeometry(QRect(570, 190, 141, 80));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        label_5 = new QLabel(verticalLayoutWidget);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        QFont font;
        font.setPointSize(20);
        font.setBold(true);
        label_5->setFont(font);
        label_5->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label_5);

        current_player_label = new QLabel(verticalLayoutWidget);
        current_player_label->setObjectName(QString::fromUtf8("current_player_label"));
        QFont font1;
        font1.setFamily(QString::fromUtf8("Kohinoor Telugu"));
        font1.setPointSize(15);
        current_player_label->setFont(font1);
        current_player_label->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(current_player_label);

        verticalLayoutWidget_2 = new QWidget(centralWidget);
        verticalLayoutWidget_2->setObjectName(QString::fromUtf8("verticalLayoutWidget_2"));
        verticalLayoutWidget_2->setGeometry(QRect(570, 280, 141, 81));
        verticalLayout_2 = new QVBoxLayout(verticalLayoutWidget_2);
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setSizeConstraint(QLayout::SetDefaultConstraint);
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        label_6 = new QLabel(verticalLayoutWidget_2);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setMaximumSize(QSize(16777215, 20));
        QFont font2;
        font2.setBold(true);
        label_6->setFont(font2);
        label_6->setAlignment(Qt::AlignCenter);

        verticalLayout_2->addWidget(label_6);

        time_display = new QLCDNumber(verticalLayoutWidget_2);
        time_display->setObjectName(QString::fromUtf8("time_display"));
        time_display->setMinimumSize(QSize(0, 50));
        time_display->setMaximumSize(QSize(16777215, 50));

        verticalLayout_2->addWidget(time_display);

        leaderboard_button = new QPushButton(centralWidget);
        leaderboard_button->setObjectName(QString::fromUtf8("leaderboard_button"));
        leaderboard_button->setGeometry(QRect(30, 400, 100, 32));
        leaderboard_label = new QLabel(centralWidget);
        leaderboard_label->setObjectName(QString::fromUtf8("leaderboard_label"));
        leaderboard_label->setGeometry(QRect(570, 380, 151, 91));
        QFont font3;
        font3.setPointSize(9);
        leaderboard_label->setFont(font3);
        leaderboard_label->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        gridLayoutWidget_3 = new QWidget(centralWidget);
        gridLayoutWidget_3->setObjectName(QString::fromUtf8("gridLayoutWidget_3"));
        gridLayoutWidget_3->setGeometry(QRect(380, 380, 141, 78));
        gridLayout_3 = new QGridLayout(gridLayoutWidget_3);
        gridLayout_3->setSpacing(6);
        gridLayout_3->setContentsMargins(11, 11, 11, 11);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        gridLayout_3->setContentsMargins(0, 0, 0, 0);
        label_7 = new QLabel(gridLayoutWidget_3);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(label_7, 1, 1, 1, 1);

        label_8 = new QLabel(gridLayoutWidget_3);
        label_8->setObjectName(QString::fromUtf8("label_8"));

        gridLayout_3->addWidget(label_8, 1, 0, 1, 1);

        player_count_slider_2 = new QSlider(gridLayoutWidget_3);
        player_count_slider_2->setObjectName(QString::fromUtf8("player_count_slider_2"));
        player_count_slider_2->setMinimumSize(QSize(88, 0));
        player_count_slider_2->setMinimum(2);
        player_count_slider_2->setMaximum(4);
        player_count_slider_2->setSliderPosition(4);
        player_count_slider_2->setOrientation(Qt::Horizontal);
        player_count_slider_2->setTickPosition(QSlider::TicksAbove);
        player_count_slider_2->setTickInterval(1);

        gridLayout_3->addWidget(player_count_slider_2, 2, 0, 1, 3);

        label_9 = new QLabel(gridLayoutWidget_3);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout_3->addWidget(label_9, 1, 2, 1, 1);

        label_10 = new QLabel(gridLayoutWidget_3);
        label_10->setObjectName(QString::fromUtf8("label_10"));

        gridLayout_3->addWidget(label_10, 0, 1, 1, 1);

        PlotWindow->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(PlotWindow);
        menuBar->setObjectName(QString::fromUtf8("menuBar"));
        menuBar->setGeometry(QRect(0, 0, 721, 22));
        menuPoint_Grapher = new QMenu(menuBar);
        menuPoint_Grapher->setObjectName(QString::fromUtf8("menuPoint_Grapher"));
        PlotWindow->setMenuBar(menuBar);
        mainToolBar = new QToolBar(PlotWindow);
        mainToolBar->setObjectName(QString::fromUtf8("mainToolBar"));
        PlotWindow->addToolBar(Qt::TopToolBarArea, mainToolBar);
        statusBar = new QStatusBar(PlotWindow);
        statusBar->setObjectName(QString::fromUtf8("statusBar"));
        PlotWindow->setStatusBar(statusBar);

        menuBar->addAction(menuPoint_Grapher->menuAction());

        retranslateUi(PlotWindow);

        QMetaObject::connectSlotsByName(PlotWindow);
    } // setupUi

    void retranslateUi(QMainWindow *PlotWindow)
    {
        PlotWindow->setWindowTitle(QCoreApplication::translate("PlotWindow", "PlotWindow", nullptr));
        start_game_button->setText(QCoreApplication::translate("PlotWindow", "Start Game", nullptr));
        new_game_button->setText(QCoreApplication::translate("PlotWindow", "New Game", nullptr));
        end_game_button->setText(QCoreApplication::translate("PlotWindow", "End Game", nullptr));
        save_button->setText(QCoreApplication::translate("PlotWindow", "Save", nullptr));
        undo_button->setText(QCoreApplication::translate("PlotWindow", "Undo", nullptr));
        re_roll_button->setText(QCoreApplication::translate("PlotWindow", "Re-Roll", nullptr));
        quit_button->setText(QCoreApplication::translate("PlotWindow", "Quit", nullptr));
        roll_button->setText(QCoreApplication::translate("PlotWindow", "Roll", nullptr));
        label_2->setText(QCoreApplication::translate("PlotWindow", "3", nullptr));
        label->setText(QCoreApplication::translate("PlotWindow", " 2", nullptr));
        label_3->setText(QCoreApplication::translate("PlotWindow", "4 ", nullptr));
        label_4->setText(QCoreApplication::translate("PlotWindow", "Player Count", nullptr));
        name_entry_1->setPlaceholderText(QCoreApplication::translate("PlotWindow", "Player 1", nullptr));
        name_entry_3->setPlaceholderText(QCoreApplication::translate("PlotWindow", "Player 3", nullptr));
        name_entry_2->setPlaceholderText(QCoreApplication::translate("PlotWindow", "Player 2", nullptr));
        name_entry_4->setPlaceholderText(QCoreApplication::translate("PlotWindow", "Player 4", nullptr));
        update_players_button->setText(QCoreApplication::translate("PlotWindow", "Update Players", nullptr));
        label_5->setText(QCoreApplication::translate("PlotWindow", "Current Player", nullptr));
        current_player_label->setText(QCoreApplication::translate("PlotWindow", "Player 1", nullptr));
        label_6->setText(QCoreApplication::translate("PlotWindow", "Time Remaining", nullptr));
        leaderboard_button->setText(QCoreApplication::translate("PlotWindow", "Leaderboard", nullptr));
        leaderboard_label->setText(QCoreApplication::translate("PlotWindow", "TextLabel", nullptr));
        label_7->setText(QCoreApplication::translate("PlotWindow", "3", nullptr));
        label_8->setText(QCoreApplication::translate("PlotWindow", " 2", nullptr));
        label_9->setText(QCoreApplication::translate("PlotWindow", "4 ", nullptr));
        label_10->setText(QCoreApplication::translate("PlotWindow", "Player Count", nullptr));
        menuPoint_Grapher->setTitle(QCoreApplication::translate("PlotWindow", "Snakes and Ladders", nullptr));
    } // retranslateUi

};

namespace Ui {
    class PlotWindow: public Ui_PlotWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PLOTWINDOW_H
