#include <QGraphicsRectItem>
#include <QGraphicsScene>
#include <QGraphicsView>
#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    QGraphicsView * view = ui->plotGraphicsView;
    QGraphicsScene *scene = new QGraphicsScene(this);
    setScene(scene);
    int size = 50;
    ui->setupUi(this);
    for (int row = 0; row < 10; ++row)
    {
        for (int col = 0; col < 10; ++col)
        {
            QGraphicsRectItem *rect = new QGraphicsRectItem(row * size, col * size, size, size, scene->rootItem());
                if ((row + col) % 2 == 0)
                {
                    rect->setBrush(Qt::white);
                }
                else
                {
                    rect->setBrush(Qt::gray);
                }
            }
        }
}

MainWindow::~MainWindow()
{
    delete ui;
}

