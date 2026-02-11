#include "catch.hpp"
#include "functions_to_implement.cpp"
//
// Created by Oliver Doig on 1/24/23.
//

TEST_CASE("Signs are computed", "[sign]")
{
    REQUIRE( Factorial(0) == 1 );
    REQUIRE( Factorial(1) == 1 );
    REQUIRE( Factorial(2) == 2 );
    REQUIRE( Factorial(3) == 6 );
    REQUIRE( Factorial(10) == 3628800 );
}