/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QPushButton *start;
    QPushButton *new_game;
    QPushButton *end_game;
    QPushButton *save_game;
    QPushButton *roll;
    QPushButton *re_roll;
    QPushButton *quit;
    QPushButton *undo;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        start = new QPushButton(centralwidget);
        start->setObjectName(QString::fromUtf8("start"));
        start->setGeometry(QRect(670, 10, 100, 32));
        new_game = new QPushButton(centralwidget);
        new_game->setObjectName(QString::fromUtf8("new_game"));
        new_game->setGeometry(QRect(670, 40, 100, 32));
        end_game = new QPushButton(centralwidget);
        end_game->setObjectName(QString::fromUtf8("end_game"));
        end_game->setGeometry(QRect(670, 70, 100, 32));
        save_game = new QPushButton(centralwidget);
        save_game->setObjectName(QString::fromUtf8("save_game"));
        save_game->setGeometry(QRect(670, 100, 100, 32));
        roll = new QPushButton(centralwidget);
        roll->setObjectName(QString::fromUtf8("roll"));
        roll->setGeometry(QRect(670, 190, 100, 32));
        re_roll = new QPushButton(centralwidget);
        re_roll->setObjectName(QString::fromUtf8("re_roll"));
        re_roll->setGeometry(QRect(670, 160, 100, 32));
        quit = new QPushButton(centralwidget);
        quit->setObjectName(QString::fromUtf8("quit"));
        quit->setGeometry(QRect(670, 220, 100, 32));
        undo = new QPushButton(centralwidget);
        undo->setObjectName(QString::fromUtf8("undo"));
        undo->setGeometry(QRect(670, 130, 100, 32));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 800, 22));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        start->setText(QCoreApplication::translate("MainWindow", "Start Game", nullptr));
        new_game->setText(QCoreApplication::translate("MainWindow", "New Game", nullptr));
        end_game->setText(QCoreApplication::translate("MainWindow", "End Game", nullptr));
        save_game->setText(QCoreApplication::translate("MainWindow", "Save", nullptr));
        roll->setText(QCoreApplication::translate("MainWindow", "Roll", nullptr));
        re_roll->setText(QCoreApplication::translate("MainWindow", "Re-Roll", nullptr));
        quit->setText(QCoreApplication::translate("MainWindow", "Quit Game", nullptr));
        undo->setText(QCoreApplication::translate("MainWindow", "Undo", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
