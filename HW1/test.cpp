#define CATCH_CONFIG_MAIN  // This tells Catch to provide a main() - only do this in one cpp file
#include "catch.hpp"
#include "Game.h"

TEST_CASE ( "board gen", "[board]") {
    Board b;
    REQUIRE(b.get_square_value(Position{0,0})==SquareType::Pacman);
}

TEST_CASE ( "ghost positions", "[ghostpos]") {
    Board b;
    b.GenerateGhostPositions(2);
    int ghostcount = 0;
    for(int i=0;i<10;i++)
        for(int j=0;j<10;j++)
            if(b.get_square_value(Position{i,j})==SquareType::Enemies)
                ghostcount++;

    REQUIRE(ghostcount==2);
}

TEST_CASE ( "torelativeposition", "[torelativeposition]") {
    Player *p1 = new Player("p1",false,Position{0,0});
    REQUIRE(p1->ToRelativePosition(Position{3,1})=="DOWN");
}