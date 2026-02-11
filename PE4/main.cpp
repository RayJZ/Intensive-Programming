//
// Created by Oliver Doig on 2/21/23.
//
#include "Compare.hpp"
#include <iostream>
using namespace std;

class doubleInt
{
public:
    doubleInt(int a,int b)
    {
        a_=a;
        b_=b;
    }
    int getA() {return a_;}
    int getB() {return b_;}

    bool operator==(doubleInt &other)
    {
        return a_ == other.getA() && b_ == other.getB();
    }
    bool operator<(doubleInt &other)
    {
        return a_+b_<other.getA()+other.getB();
    }
    bool operator>(doubleInt &other)
    {
        return a_+b_>other.getA()+other.getB();
    }
    doubleInt operator+(const doubleInt &other)
    {
        return doubleInt(a_+other.a_,b_+other.b_);
    }
    string toString()
    {
        return "("+ to_string(a_) + "," + to_string(b_)+ ")";
    }

private:
    int a_;
    int b_;
};

int main(){
//int
    printf("getGreaterThan, int: ");
    vector<int> vec = {1,2,3,4,5,6};
    Compare c(vec);
    vector<int> greaters;
    greaters = c.getGreaterThan(3);
    for(int i=0;i<greaters.size();i++)
        cout << greaters[i] << ", ";
    cout << endl;

    printf("getLessThan, int: ");
    vector<int> lessers;
    lessers = c.getLessThan(3);
    for(int i=0;i<lessers.size();i++)
        cout << lessers[i] << ", ";
    cout << endl;

    int x = c.matches(3);
    printf("matches, int: %d\n\n",x);

    //double
    printf("getGreaterThan, double: ");
    vector<double> vec_double = {1.1,2.2,3.3,4.4,5.5,6.6};
    Compare c_double(vec_double);
    vector<double> greaters_double;
    greaters_double = c_double.getGreaterThan(3.2);
    for(int i=0;i<greaters_double.size();i++)
        cout << greaters_double[i] << ", ";
    cout << endl;

    printf("getLessThan, double: ");
    vector<double> lessers_double;
    lessers_double = c_double.getLessThan(3.2);
    for(int i=0;i<lessers_double.size();i++)
        cout << lessers_double[i] << ", ";
    cout << endl;

    int x_double = c_double.matches(3.3);
    printf("matches, double: %d\n\n",x_double);

    //double
    printf("getGreaterThan, long: ");
    vector<long> vec_long = {100,200,300,400,500,600,700};
    Compare c_long(vec_long);
    vector<long> greaters_long;
    greaters_long = c_long.getGreaterThan(300);
    for(int i=0;i<greaters_long.size();i++)
        cout << greaters_long[i] << ", ";
    cout << endl;

    printf("getLessThan, long: ");
    vector<long> lessers_long;
    lessers_long = c_long.getLessThan(300);
    for(int i=0;i<lessers_long.size();i++)
        cout << lessers_long[i] << ", ";
    cout << endl;

    int x_long = c_long.matches(300);
    printf("matches, long: %d\n\n",x_long);

    //doubleInt
    printf("getGreaterThan, doubleInt: ");
    vector<doubleInt> vec_doubleInt = {doubleInt(1,2),doubleInt(1,2),doubleInt(1,2),doubleInt(1,2),doubleInt(1,2)};
    Compare c_doubleInt(vec_doubleInt);
    vector<doubleInt> greaters_doubleInt;
    greaters_doubleInt = c_doubleInt.getGreaterThan(doubleInt(0,1));
    for(int i=0;i<greaters_doubleInt.size();i++)
        cout << greaters_doubleInt[i].toString() << ", ";
    cout << endl;

    printf("getLessThan, doubleInt: ");
    vector<doubleInt> lessers_doubleInt;
    lessers_doubleInt = c_doubleInt.getLessThan(doubleInt(2,5));
    for(int i=0;i<lessers_doubleInt.size();i++)
        cout << lessers_doubleInt[i].toString() << ", ";
    cout << endl;

    int x_doubleInt = c_doubleInt.matches(doubleInt(1,2));
    printf("matches, doubleInt: %d\n\n",x_doubleInt);
}