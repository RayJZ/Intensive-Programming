#include "Player.h"
//
// Created by Oliver Doig on 2/16/23.
//
Player::Player(const std::string name, const bool is_human, Position pos)
{
    Player::name_=name;
    Player::is_human_=is_human;
    if(is_human)
        Player::current_Tile_=SquareType::Empty;
    else
        Player::current_Tile_=SquareType::Dots;
    Player::points_=0;
    Player::has_Treasure_=false;
    Player::isDead_=false;
    Player::moves_=0;
    Player::pos_=pos;
}

void Player::ChangePoints(const int x)
{
    points_=x;
}

void Player::SetPosition(Position pos)
{
    pos_=pos;
}

void Player::setHasTreasure(bool hasTreasure)
{
    has_Treasure_=hasTreasure;
}

void Player::setIsDead(bool isdead)
{
    isDead_=isdead;
}

void Player::setLives(int x)
{
    lives_=x;
}

std::string Player::ToRelativePosition(Position other)
{
    int ydiff = pos_.row-other.row;
    int xdiff = pos_.col-other.col;
    if(abs(xdiff)>abs(ydiff)) //then r/l
    {
        if(xdiff>0)
            return "LEFT";
        else
            return "RIGHT";
    }
    else //then u/d
    {
        if(ydiff>0)
            return "UP";
        else
            return "DOWN";
    }
}

std::string Player::Stringify()
{
    return "";
}

int Player::getMoves()
{
    return moves_;
}

void Player::incrementMoves()
{
    moves_++;
}

