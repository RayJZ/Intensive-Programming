/**
 * Oliver Doig
 * PE1
 * This class contains some amount of coordinates and some operations to modify/compare the class with other points.
 */
#include <iostream>
#include "point.h"
#include <cmath>

using namespace std;

/**
 * Constructor using only one integer, which determines the amount of coordinates for the point. The coordinates are
 * then randomly generated.
 * @param n the number of coordinates
 */
point::point(int n)
{
    if(n<=0)
    {
        cout << "Insufficient Dimensions" << endl;
        return;
    }
    for(int i=0;i<n;i++)
        coords_.push_back(rand()%100 - 50);
}

/**
 * Constructor using a vector provided by the user for the coordinates
 * @param vec the coordinates for the point
 */
point::point(vector<int> vec)
{
    for(int i=0;i<vec.size();i++)
        coords_[i]=vec[i];
}

/**
 * Returns the amount of dimensions the point has
 * @return integer amount of dimensions of the point
 */
int point::Dimcount()
{
    return (int)coords_.size();
}

/**
 * Getter for the coordinates vector
 * @return the coordinates vector
 */
vector<int> point::get_coords()
{
    return coords_;
}

/**
 * Prints out the coordinates in a comma separated list.
 */
void point::Print_Coords()
{
    for(int i=0;i<Dimcount();i++)
    {
        cout << coords_[i] << ", ";
    }
    cout << endl;
}

/**
 * setter for the coordinates vector
 * @param vec desired coordinates to be copied into the object's coords.
 */
void point::set_coords(vector<int> vec)
{
    for(int i=0;i<vec.size();i++)
        coords_[i]=vec[i];
}

/**
 * Determines the Euclidian distance between two points
 * @param p the point to compare
 * @return decimal distance between the two points if the dimensions of the two points are the same;
 *                                                 otherwise -99999.9
 */
double point::Distance(point p)
{
    if(p.Dimcount()==Dimcount())
    {
        //Calculating Euclidian distance
        double sum = 0;
        vector<int> pcoords = p.get_coords();
        for(int i=0;i<p.Dimcount();i++)
            sum+=pow(pcoords[i]-coords_[i],2);
        return sqrt(sum);
    }
    else
    {
        cout << "Points do not have the same quantity of dimensions." << endl;
        return -99999.9;
    }
}

/**
 * Translates all coordinates of the point by an inputted int
 * @param x the int to transform the coordinates with
 */
void point::Translate(int x)
{
    for(int i=0;i<Dimcount();i++)
        coords_[i]+=x;
}