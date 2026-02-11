/********************************************************************************
** Form generated from reading UI file 'calculator.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CALCULATOR_H
#define UI_CALCULATOR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Calculator
{
public:
    QGridLayout *gridLayout;
    QPushButton *button8;
    QPushButton *button4;
    QPushButton *Multiply;
    QPushButton *Divide;
    QPushButton *button5;
    QPushButton *Plus;
    QPushButton *button1;
    QPushButton *button6;
    QPushButton *button7;
    QPushButton *button2;
    QPushButton *button9;
    QPushButton *button3;
    QPushButton *Clear;
    QPushButton *button0;
    QPushButton *Equals;
    QPushButton *Minus;
    QLineEdit *Display;

    void setupUi(QWidget *Calculator)
    {
        if (Calculator->objectName().isEmpty())
            Calculator->setObjectName(QString::fromUtf8("Calculator"));
        Calculator->resize(787, 389);
        gridLayout = new QGridLayout(Calculator);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        button8 = new QPushButton(Calculator);
        button8->setObjectName(QString::fromUtf8("button8"));
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(button8->sizePolicy().hasHeightForWidth());
        button8->setSizePolicy(sizePolicy);

        gridLayout->addWidget(button8, 1, 2, 1, 1);

        button4 = new QPushButton(Calculator);
        button4->setObjectName(QString::fromUtf8("button4"));
        sizePolicy.setHeightForWidth(button4->sizePolicy().hasHeightForWidth());
        button4->setSizePolicy(sizePolicy);

        gridLayout->addWidget(button4, 2, 1, 1, 1);

        Multiply = new QPushButton(Calculator);
        Multiply->setObjectName(QString::fromUtf8("Multiply"));
        sizePolicy.setHeightForWidth(Multiply->sizePolicy().hasHeightForWidth());
        Multiply->setSizePolicy(sizePolicy);

        gridLayout->addWidget(Multiply, 2, 4, 1, 1);

        Divide = new QPushButton(Calculator);
        Divide->setObjectName(QString::fromUtf8("Divide"));
        sizePolicy.setHeightForWidth(Divide->sizePolicy().hasHeightForWidth());
        Divide->setSizePolicy(sizePolicy);

        gridLayout->addWidget(Divide, 1, 4, 1, 1);

        button5 = new QPushButton(Calculator);
        button5->setObjectName(QString::fromUtf8("button5"));
        sizePolicy.setHeightForWidth(button5->sizePolicy().hasHeightForWidth());
        button5->setSizePolicy(sizePolicy);

        gridLayout->addWidget(button5, 2, 2, 1, 1);

        Plus = new QPushButton(Calculator);
        Plus->setObjectName(QString::fromUtf8("Plus"));
        sizePolicy.setHeightForWidth(Plus->sizePolicy().hasHeightForWidth());
        Plus->setSizePolicy(sizePolicy);

        gridLayout->addWidget(Plus, 3, 4, 1, 1);

        button1 = new QPushButton(Calculator);
        button1->setObjectName(QString::fromUtf8("button1"));
        sizePolicy.setHeightForWidth(button1->sizePolicy().hasHeightForWidth());
        button1->setSizePolicy(sizePolicy);

        gridLayout->addWidget(button1, 3, 1, 1, 1);

        button6 = new QPushButton(Calculator);
        button6->setObjectName(QString::fromUtf8("button6"));
        sizePolicy.setHeightForWidth(button6->sizePolicy().hasHeightForWidth());
        button6->setSizePolicy(sizePolicy);

        gridLayout->addWidget(button6, 2, 3, 1, 1);

        button7 = new QPushButton(Calculator);
        button7->setObjectName(QString::fromUtf8("button7"));
        sizePolicy.setHeightForWidth(button7->sizePolicy().hasHeightForWidth());
        button7->setSizePolicy(sizePolicy);

        gridLayout->addWidget(button7, 1, 1, 1, 1);

        button2 = new QPushButton(Calculator);
        button2->setObjectName(QString::fromUtf8("button2"));
        sizePolicy.setHeightForWidth(button2->sizePolicy().hasHeightForWidth());
        button2->setSizePolicy(sizePolicy);

        gridLayout->addWidget(button2, 3, 2, 1, 1);

        button9 = new QPushButton(Calculator);
        button9->setObjectName(QString::fromUtf8("button9"));
        sizePolicy.setHeightForWidth(button9->sizePolicy().hasHeightForWidth());
        button9->setSizePolicy(sizePolicy);

        gridLayout->addWidget(button9, 1, 3, 1, 1);

        button3 = new QPushButton(Calculator);
        button3->setObjectName(QString::fromUtf8("button3"));
        sizePolicy.setHeightForWidth(button3->sizePolicy().hasHeightForWidth());
        button3->setSizePolicy(sizePolicy);

        gridLayout->addWidget(button3, 3, 3, 1, 1);

        Clear = new QPushButton(Calculator);
        Clear->setObjectName(QString::fromUtf8("Clear"));
        sizePolicy.setHeightForWidth(Clear->sizePolicy().hasHeightForWidth());
        Clear->setSizePolicy(sizePolicy);

        gridLayout->addWidget(Clear, 4, 1, 1, 1);

        button0 = new QPushButton(Calculator);
        button0->setObjectName(QString::fromUtf8("button0"));
        sizePolicy.setHeightForWidth(button0->sizePolicy().hasHeightForWidth());
        button0->setSizePolicy(sizePolicy);

        gridLayout->addWidget(button0, 4, 2, 1, 1);

        Equals = new QPushButton(Calculator);
        Equals->setObjectName(QString::fromUtf8("Equals"));
        sizePolicy.setHeightForWidth(Equals->sizePolicy().hasHeightForWidth());
        Equals->setSizePolicy(sizePolicy);

        gridLayout->addWidget(Equals, 4, 3, 1, 1);

        Minus = new QPushButton(Calculator);
        Minus->setObjectName(QString::fromUtf8("Minus"));
        sizePolicy.setHeightForWidth(Minus->sizePolicy().hasHeightForWidth());
        Minus->setSizePolicy(sizePolicy);

        gridLayout->addWidget(Minus, 4, 4, 1, 1);

        Display = new QLineEdit(Calculator);
        Display->setObjectName(QString::fromUtf8("Display"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Expanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(Display->sizePolicy().hasHeightForWidth());
        Display->setSizePolicy(sizePolicy1);
        QFont font;
        font.setFamily(QString::fromUtf8("Arial"));
        font.setPointSize(40);
        font.setBold(true);
        Display->setFont(font);
        Display->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout->addWidget(Display, 0, 1, 1, 4);


        retranslateUi(Calculator);

        QMetaObject::connectSlotsByName(Calculator);
    } // setupUi

    void retranslateUi(QWidget *Calculator)
    {
        Calculator->setWindowTitle(QCoreApplication::translate("Calculator", "Calculator", nullptr));
        button8->setText(QCoreApplication::translate("Calculator", "8", nullptr));
        button4->setText(QCoreApplication::translate("Calculator", "4", nullptr));
        Multiply->setText(QCoreApplication::translate("Calculator", "*", nullptr));
        Divide->setText(QCoreApplication::translate("Calculator", "/", nullptr));
        button5->setText(QCoreApplication::translate("Calculator", "5", nullptr));
        Plus->setText(QCoreApplication::translate("Calculator", "+", nullptr));
        button1->setText(QCoreApplication::translate("Calculator", "1", nullptr));
        button6->setText(QCoreApplication::translate("Calculator", "6", nullptr));
        button7->setText(QCoreApplication::translate("Calculator", "7", nullptr));
        button2->setText(QCoreApplication::translate("Calculator", "2", nullptr));
        button9->setText(QCoreApplication::translate("Calculator", "9", nullptr));
        button3->setText(QCoreApplication::translate("Calculator", "3", nullptr));
        Clear->setText(QCoreApplication::translate("Calculator", "CLEAR", nullptr));
        button0->setText(QCoreApplication::translate("Calculator", "0", nullptr));
        Equals->setText(QCoreApplication::translate("Calculator", "=", nullptr));
        Minus->setText(QCoreApplication::translate("Calculator", "-", nullptr));
        Display->setText(QCoreApplication::translate("Calculator", "0", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Calculator: public Ui_Calculator {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CALCULATOR_H
