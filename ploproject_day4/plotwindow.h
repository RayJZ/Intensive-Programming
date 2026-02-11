#ifndef PLOTWINDOW_H
#define PLOTWINDOW_H

#include <QMainWindow>
#include <QGraphicsScene>
#include <QGraphicsView>
#include <iostream>
#include "point.h"

namespace Ui {
class PlotWindow;
}

class PlotWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit PlotWindow(QWidget *parent = 0);
    ~PlotWindow();


private slots:
    void when_update_players_clicked();
    void when_start_clicked();
    void when_new_game_clicked();
    void when_save_clicked();
    void when_end_game_clicked();
    void when_quit_clicked();
    void when_roll_clicked();
    void when_re_roll_clicked();
    void when_undo_clicked();
    void when_leaderboard_clicked();
    void update_timer();
    void update_player_count(int x);

private:
    struct leaderboard_storage
    {
        std::vector<std::string> player_names;
        std::vector<int> win_counts;
        std::vector<int> game_counts;
        std::vector<int> win_percents;
    };
    leaderboard_storage leaderboard;
    //std::fstream *leaderboard_file;
    void show_leaderboard();
    QPoint *tile_positions[100];
    QGraphicsRectItem *tiles[100];
    void move(int x);
    void update_current_player();
    Ui::PlotWindow *ui;
    QTimer* timer;
    QGraphicsScene *scene;
    void end_game(int winner_no);
    Point *first_point_;

    //Day 3, Task 3, Step 1
    // Add boolean delete_mode_
    // initialize in the constructor of the class
    // add appropriate getters and setters
    bool delete_mode_;
};

#endif // PLOTWINDOW_H
