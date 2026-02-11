#define CATCH_CONFIG_MAIN  // This tells Catch to provide a main() - only do this in one cpp file
#include "catch.hpp"
#include <math.h>
#include "Circle.h"

TEST_CASE ( "Does Overlap When Inside", "[overlaps]") {
    Circle c1 (Point{2,2},2);
    Circle c2 (Point{2,2},1);
    REQUIRE(c1.Overlaps(c2));
}

TEST_CASE ( "Does Overlap When Tangential", "[overlaps]") {
    Circle c1 (Point{0,0},1);
    Circle c2 (Point{2,0},1);
    REQUIRE(c1.Overlaps(c2));
}

TEST_CASE ( "Doesn't Overlap When Apart", "[overlaps]") {
    Circle c1 (Point{10,10},2);
    Circle c2 (Point{2,2},1);
    REQUIRE(!c1.Overlaps(c2));
}

TEST_CASE ( "Area Calculated Correctly", "[area]") {
    Circle c (Point{2,2},2);
    int exp_area=pow(2.0,2)*M_PI;
    REQUIRE(exp_area==c.CalculateArea());
}
TEST_CASE ( "Expands Correctly", "[expand]") {
    Circle c (Point{2,2},2);
    c.Expand();
    REQUIRE(c.get_radius()==3);
}
TEST_CASE ( "Shrinks Correctly", "[shrink]") {
    Circle c (Point{2,2},2);
    c.Shrink();
    REQUIRE(c.get_radius()==1);
}