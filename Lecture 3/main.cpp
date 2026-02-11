//
// Created by Oliver Doig on 1/24/23.
//
#include "functions_to_implement.cpp"
#include <vector>
#include <iostream>
using namespace std;

double Product(std::vector<double> nums);
double Sign(double num);
vector<double> AddN(vector<double> v, double n);


int main()
{
    vector<double> vec = {1.0,2.0,3.0,4.0,5.0,6.0};
    for(int i=0;i<vec.size();i++)
        cout << vec[i] << ", ";
    cout << endl;
    cout << Product(vec) << endl;
    cout << Sign(5.6) << endl;
    double n = 5.4;
    vec = AddN(vec, n);
    for(int i=0;i<vec.size();i++)
        cout << vec[i] << ", ";
}