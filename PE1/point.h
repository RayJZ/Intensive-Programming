//
// Created by Oliver Doig on 1/20/23.
//
using namespace std;
#include <vector>
#ifndef PE1_POINT_H
#define PE1_POINT_H


class point
{
private:
    vector<int> coords_;

public:
    point(int);
    point(vector<int>);
    int Dimcount();
    vector<int> get_coords();
    void set_coords(vector<int>);
    double Distance(point);
    void Translate(int);
    void Print_Coords();
};


#endif //PE1_POINT_H
