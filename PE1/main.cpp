/**
 * Oliver Doig
 * PE1
 * This program tests the 'point' class detailed in class through a series of transformations.
 * it is run with no command line arguments.
 */

#include <iostream>
#include "point.h"
using namespace std;

int main()
{
    point x(5);
    cout << "x: ";
    x.Print_Coords();
    point y(5);
    cout << "y: ";
    y.Print_Coords();
    point z(5);
    cout << "z: ";
    z.Print_Coords();

    cout << "x->y: " << x.Distance(y) << endl;
    cout << "z->x: " << z.Distance(x) << endl;

    cout << endl << "translating x by +5" << endl;
    x.Translate(5);
    cout << "x: ";
    x.Print_Coords();

    cout << "x->y: " << x.Distance(y) << endl;
    cout << "z->x: " << z.Distance(x) << endl;

    cout << endl << "translating x by -10" << endl;
    x.Translate(-10);
    cout << "x: ";
    x.Print_Coords();

    cout << "x->y: " << x.Distance(y) << endl;
    cout << "y->z: " << y.Distance(z) << endl;
    cout << "z->x: " << z.Distance(x) << endl;
}
