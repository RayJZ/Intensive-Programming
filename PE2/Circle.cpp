//
// Created by Oliver Doig on 2/2/23.
// I found that in Circle.o, everything worked but Overlaps--it would return the inverse of the correct answer.
//
#include <math.h>
#include "Circle.h"
#include <iostream>

Circle::Circle(Point p, int rad)
{
    Circle::center_=p;
    Circle::radius_=rad;
}

bool Circle::Overlaps(Circle &other)
{
    //Two circles will touch if the distance between their centres,
    //is equal to the sum of their radii, or the difference between their radii.

    int r1 = Circle::radius_;
    int r2 = other.get_radius();
    Point p1 = Circle::center_;
    Point p2 = other.get_center();

    /*
    std::cout << "r1,r2:" << r1 << " " << r2 << std::endl;
    std::cout << "x1,y1:" << p1.x << "," << p1.y << std::endl;
    std::cout << "x2,y2:" << p2.x << "," << p2.y << std::endl;
    */
    int radii_sum = r1+r2;
    int dist = sqrt(pow(p1.x-p2.x,2)+pow(p1.y-p2.y,2));
    //std::cout << "distance between centers:" << dist << "\t" << "radii sum:" << radii_sum << std::endl;
    return dist<=radii_sum;
}

int Circle::CalculateArea()
{
    return pow(Circle::radius_,2)*M_PI;
}

void Circle::Expand()
{
    Circle::radius_++;
}

void Circle::Shrink()
{
    Circle::radius_--;
}
