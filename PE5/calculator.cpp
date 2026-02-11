#include "calculator.h"
#include "./ui_calculator.h"

int last_value = 0;
bool add = false;
bool multiply = false;
bool divide = false;
bool minus = false;

Calculator::Calculator(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Calculator)
{
    ui->setupUi(this);

    ui->Display->setText(QString::number(last_value));
    QPushButton *numbers[10];
    for(int i=0;i<10;i++)
    {
        QString buttonName = "button" + QString::number(i);
        //qDebug("%s", qUtf8Printable(buttonName));
        numbers[i] = Calculator::findChild<QPushButton *>(buttonName);
        connect(numbers[i], SIGNAL(released()), this, SLOT(NumberPressed()));
    }

    QPushButton *addButton = findChild<QPushButton *>(QString("Plus"));
    connect(addButton, SIGNAL(released()), this, SLOT(OperatorPressed()));
    QPushButton *divButton = findChild<QPushButton *>(QString("Divide"));
    connect(divButton, SIGNAL(released()), this, SLOT(OperatorPressed()));
    QPushButton *minusButton = findChild<QPushButton *>(QString("Minus"));
    connect(minusButton, SIGNAL(released()), this, SLOT(OperatorPressed()));
    QPushButton *multButton = findChild<QPushButton *>(QString("Multiply"));
    connect(multButton, SIGNAL(released()), this, SLOT(OperatorPressed()));
    QPushButton *equalsButton = findChild<QPushButton *>(QString("Equals"));
    connect(equalsButton, SIGNAL(released()), this, SLOT(CalculateButton()));
    QPushButton *clearButton = findChild<QPushButton *>(QString("Clear"));
    connect(clearButton, SIGNAL(released()), this, SLOT(ClearPressed()));
}

Calculator::~Calculator()
{
    delete ui;
}

void Calculator::NumberPressed()
{
    QPushButton *button = (QPushButton *)sender();
    QString button_value = button->text();
    QString display_value = ui->Display->text();
    if((display_value.toInt() == 0))
    {
        ui->Display->setText(button_value);
    }
    else
    {
        QString new_display_value = display_value + button_value;
        int new_value_int = new_display_value.toInt();
        ui->Display->setText(QString::number(new_value_int));
    }
}

void Calculator::OperatorPressed()
{
    QString display_value = ui->Display->text();
    if(add || multiply || divide || minus)
    {
        if(add)
        {
            last_value+=display_value.toInt();
        }
        else if(multiply)
        {
            last_value*=display_value.toInt();
        }
        else if(divide)
        {
            last_value/=display_value.toInt();
        }
        else if(minus)
        {
            last_value-=display_value.toInt();
        }
        ui->Display->setText(QString::number(last_value));
    }
    else
        last_value = display_value.toInt();
    QPushButton *button = (QPushButton *)sender();
    QString button_value = button->text();
    ui->Display->setText(QString::number(0));

    qDebug("last_value: %d", last_value);
    add = false;
    multiply = false;
    divide = false;
    minus = false;

    if(QString::compare(button_value, "+")==0)
    {
        add=true;
    }
    else if(QString::compare(button_value, "-")==0)
    {
        minus=true;
    }
    else if(QString::compare(button_value, "*")==0)
    {
        multiply=true;
    }
    else if(QString::compare(button_value, "/")==0)
    {
        divide=true;
    }
}

void Calculator::CalculateButton()
{
    QString display_value = ui->Display->text();
    if(add)
    {
        last_value+=display_value.toInt();
    }
    else if(multiply)
    {
        last_value*=display_value.toInt();
    }
    else if(divide)
    {
        last_value/=display_value.toInt();
    }
    else if(minus)
    {
        last_value-=display_value.toInt();
    }
    ui->Display->setText(QString::number(last_value));
    //last_value=0;
    add = false;
    multiply = false;
    divide = false;
    minus = false;
}

void Calculator::ClearPressed()
{
    last_value=0;
    add = false;
    multiply = false;
    divide = false;
    minus = false;
    ui->Display->setText(QString::number(last_value));

}
