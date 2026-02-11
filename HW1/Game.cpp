#include "Game.h"
//
// Created by Oliver Doig on 2/16/23.
//

//SquareType { Wall, Dots, Pacman, Treasure, Enemies, Empty, PowerfulPacman, Trap, EnemySpecialTreasure };
std::string SquareTypeStringify(SquareType sq)
{
    switch(sq)
    {
        case SquareType::Wall:
            return "❎";
        case SquareType::Dots:
            return "🟨";
        case SquareType::Pacman:
            return "😁";
        case SquareType::Treasure:
            return "🎁";
        case SquareType::Enemies:
            return "👻";
        case SquareType::Empty:
            return "⬜️";
        case SquareType::PowerfulPacman:
            return "🤯";
        case SquareType::Trap:
            return "🧨";
        case SquareType::EnemySpecialTreasure:
            return "UNIMPLEMENTED ENEMY SPECIAL TREASURE";
        default:
            return "STINKYTYPE";
    }
}

Board::Board()
{
    //dots
    for(int i=0;i<10;i++)
        for(int j=0;j<10;j++)
            arr_[i][j]=SquareType::Dots;
    //walls
    arr_[0][4]=SquareType::Wall;
    arr_[0][5]=SquareType::Wall;
    arr_[0][6]=SquareType::Wall;
    arr_[0][7]=SquareType::Wall;
    arr_[0][8]=SquareType::Wall;

    arr_[1][2]=SquareType::Wall;
    arr_[1][3]=SquareType::Wall;
    arr_[1][5]=SquareType::Wall;
    arr_[1][8]=SquareType::Wall;

    arr_[2][2]=SquareType::Wall;
    arr_[2][3]=SquareType::Wall;
    arr_[2][5]=SquareType::Wall;
    arr_[2][8]=SquareType::Wall;

    arr_[3][5]=SquareType::Wall;
    arr_[3][6]=SquareType::Wall;
    arr_[3][8]=SquareType::Wall;

    arr_[4][1]=SquareType::Wall;
    arr_[4][2]=SquareType::Wall;

    arr_[5][1]=SquareType::Wall;
    arr_[5][2]=SquareType::Wall;
    arr_[5][3]=SquareType::Wall;
    arr_[5][4]=SquareType::Wall;

    arr_[7][5]=SquareType::Wall;
    arr_[7][6]=SquareType::Wall;

    arr_[8][5]=SquareType::Wall;
    arr_[8][6]=SquareType::Wall;
    arr_[8][7]=SquareType::Wall;
    arr_[8][8]=SquareType::Wall;
    arr_[8][9]=SquareType::Wall;

    arr_[9][5]=SquareType::Wall;
    arr_[9][6]=SquareType::Wall;
    arr_[9][7]=SquareType::Wall;
    arr_[9][8]=SquareType::Wall;
    arr_[9][9]=SquareType::Wall;

    arr_[6][5]=SquareType::Trap;

    //treasure
    for(int i=0;i<10;i++)
        for(int j=0;j<10;j++)
            if(arr_[i][j]==SquareType::Dots && rand()%10+1 == 5)
                arr_[i][j]=SquareType::Treasure;

    //pacman
    arr_[0][0]=SquareType::Pacman;
}

SquareType Board::get_square_value(Position pos) const
{
    return arr_[pos.row][pos.col];
}

std::vector<Position> Board::GenerateGhostPositions(int enemies)
{
    std::vector<Position> positions;
    for(int i=0;i<enemies;i++)
    {
        Position p{rand()%8+2,rand()%8+2};
        while(get_square_value(p)==SquareType::Enemies || get_square_value(p)==SquareType::Wall)
            p = Position{rand()%8+2,rand()%8+2};
        SetSquareValue(p, SquareType::Enemies);
        positions.push_back(p);
    }
    return positions;
}

void Board::SetSquareValue(Position pos, SquareType value)
{
    arr_[pos.row][pos.col]=value;
}

std::vector<std::string> Board::GetMoves(Player *p)
{
    std::vector<std::string> moves;
    Position curr_pos=p->get_position();

    int curr_y=curr_pos.row;
    int curr_x=curr_pos.col;
    //right
    if(curr_x+1<10 && get_square_value(Position{curr_y,curr_x+1})!=SquareType::Wall)
        moves.push_back("RIGHT");
    //left
    if(curr_x-1>=0 && get_square_value(Position{curr_y,curr_x-1})!=SquareType::Wall)
        moves.push_back("LEFT");
    //up
    if(curr_y-1>=0 && get_square_value(Position{curr_y-1,curr_x})!=SquareType::Wall)
        moves.push_back("UP");
    //down
    if(curr_y+1<10 && get_square_value(Position{curr_y+1,curr_x})!=SquareType::Wall)
        moves.push_back("DOWN");
    return moves;
}

bool Board::MovePlayer(Player *p, int dir, std::vector<Player*> players)
{
    Position pos = p->get_position();
    Position new_pos{};
    SquareType current_tile = p->getCurrentTile();
    SquareType next_tile;
    SquareType player_type;

    //get new coordinate
    switch (dir)
    {
        case 1: //down
            new_pos.row = pos.row + 1;
            new_pos.col = pos.col;
            break;
        case 2: //up
            new_pos.row = pos.row - 1;
            new_pos.col = pos.col;
            break;
        case 3: //left
            new_pos.row = pos.row;
            new_pos.col = pos.col - 1;
            break;
        case 4: //right
            new_pos.row = pos.row;
            new_pos.col = pos.col + 1;
            break;
        default:
            return false;
    }

    next_tile = get_square_value(new_pos);
    if (p->is_human())
    {
        SetSquareValue(pos, current_tile);
        player_type = SquareType::Pacman;

        if (next_tile == SquareType::Trap)
        {
            p->setLives(p->getLives() - 1);
            current_tile = SquareType::Empty;
        }
        if (next_tile == SquareType::Dots)
        {
            p->ChangePoints(p->get_points() + 1);
            current_tile = SquareType::Empty;
        }
        else if (next_tile == SquareType::Treasure)
        {
            p->ChangePoints(p->get_points() + 100);
            p->setHasTreasure(true);
            current_tile = SquareType::Empty;
        }
        if (p->hasTreasure())
        {
            //eat enemy if treasure
            if (next_tile == SquareType::Enemies)
            {
                GetPlayerAtPos(new_pos,players)->setIsDead(true);
                p->setHasTreasure(false);
                p->ChangePoints(p->get_points() + 1);
                current_tile = SquareType::Empty;
            } else
                player_type = SquareType::PowerfulPacman;
        } else if (next_tile == SquareType::Enemies)
        {
            p->setLives(p->getLives() - 1);
            current_tile = SquareType::Enemies;
        }
        p->setCurrentTile(current_tile);
    }
    else
    {
        player_type = SquareType::Enemies;
        //if statement to make sure the ghost doesn't eat pacman.
        Player* playerAtNewPosition = GetPlayerAtPos(new_pos,players);
        if (playerAtNewPosition && playerAtNewPosition->is_human())
        {
            if(playerAtNewPosition->hasTreasure())
            {
                p->setIsDead(true);
                playerAtNewPosition->setHasTreasure(false);
            }
            else
                playerAtNewPosition->setLives(playerAtNewPosition->getLives()-1);
            player_type=SquareType::Pacman;
            SetSquareValue(pos,current_tile);
            p->setCurrentTile(playerAtNewPosition->getCurrentTile());
        }
        else
        {
            p->setCurrentTile(next_tile);
            SetSquareValue(pos,current_tile);
        }
    }

    p->SetPosition(new_pos);
    SetSquareValue(new_pos, player_type);
    //p->setCurrentTile(next_tile);
    return true;
}

Player* Board::GetPlayerAtPos(Position pos, std::vector<Player*> players)
{
    for(auto & player : players)
        if(player->get_position()==pos)
            return player;
    return nullptr;
}

std::string Board::StringifyBoard() const
{
    std::string out;
    for(int i=0;i<10;i++)
    {
        for(int j=0;j<10;j++)
            out += SquareTypeStringify(get_square_value(Position{i,j})) + "\t";
        out += "\n";
    }
    return out;
}

Game::Game()
{
    NewGame(2);
}

void Game::NewGame(const int enemies)
{
    //instantiate board
    Game::board_ = new Board();

    //create player at index [0], coords: {0,0}
    Player *player = new Player("user",true,Position{0,0});
    Game::players_.push_back(player);

    //generate ghost positions
    std::vector<Position> rand_positions = board_->GenerateGhostPositions(enemies);
    for(int i=0;i<enemies;i++)
    {
        std::string name = "ghost" + std::to_string(i);
        players_.push_back(new Player(name,false,rand_positions[i]));
    }

    Game::GameOver=false;
    Game::turn_count_=0;
    Game::dots_count_=DotCount();

    //main loop
    while(!GameOver)
    {
        std::cout << *this;
        TakeTurn(players_[0]);
        for(int i=1;i<players_.size();i++)
            TakeTurnEnemy(players_[i]);
        if(IsGameOver(players_[0]))
            GameOver=true;
    }
    std::cout << *this;

}

int TranslateMove(const std::string& move)
{
    if(move=="DOWN")
        return 1;
    if(move=="UP")
        return 2;
    if(move=="LEFT")
        return 3;
    if(move=="RIGHT")
        return 4;
    return -99999;
}

void Game::TakeTurn(Player *p)
{
    std::vector<std::string> legal_moves = board_->GetMoves(p);
    std::string moves = "Legal Moves: ";
    for(int i=0;i<legal_moves.size();i++)
        moves += legal_moves[i]+" ";

    std::string input;
    while(true)
    {
        std::cout << "Please input a move:\n" << moves << std::endl;
        std::cin >> input;
        bool legal = false;
        for(int i=0;i<legal_moves.size();i++)
            if(legal_moves[i]==input)
                legal = true;
        if(legal)
        {
            board_->MovePlayer(players_[0],TranslateMove(input),players_);
            turn_count_++;
            return;
        }
        else
            std::cout << "Illegal move, please re-enter.\n";
    }
}

void Game::TakeTurnEnemy(Player *p)
{
    if(!p->isDead())
    {
        std::string desired_move = p->ToRelativePosition(players_[0]->get_position());
        std::vector<std::string> legal_moves = board_->GetMoves(p);
        for(auto & legal_move : legal_moves)
            if(legal_move==desired_move)
            {
                board_->MovePlayer(p, TranslateMove(desired_move),players_);
                return;
            }
        int random_index = rand()%legal_moves.size();
        board_->MovePlayer(p,TranslateMove(legal_moves[random_index]),players_);
    }
}

int Game::DotCount()
{
    int count = 0;
    //counts dots currently on board
    for(int i=0;i<10;i++)
        for(int j=0;j<10;j++)
            if(board_->get_square_value(Position{i,j})==SquareType::Dots)
                count++;
    //checks to see if any ghosts are standing on top of dots.
    for(auto & player : players_)
        if(!player->is_human() && !player->isDead() && player->getCurrentTile()==SquareType::Dots)
            count++;
    return count;
}

int Game::TreasureCount()
{
    int count = 0;
    //counts treasure currently on board
    for(int i=0;i<10;i++)
        for(int j=0;j<10;j++)
            if(board_->get_square_value(Position{i,j})==SquareType::Treasure)
                count++;
    //checks to see if any ghosts are standing on top of treasure.
    for(auto & player : players_)
        if(!player->is_human() && !player->isDead() && player->getCurrentTile()==SquareType::Treasure)
            count++;
    return count;
}

bool Game::IsGameOver(Player *p)
{
    if(p->getLives()<=0)
        return true;
    if(DotCount()==0 && TreasureCount()==0)
        return true;
    return false;
}

std::string Game::GenerateReport(Player *p)
{
    return std::string();
}

std::ostream &operator<<(std::ostream &os, const Game &m)
{
    os << "Lives Remaining: " << m.players_[0]->getLives() << std::endl;
    os << "Points: " << m.players_[0]->get_points() << std::endl;
    os << "Turns Taken: " << m.turn_count_ << std::endl;
    os << m.board_->StringifyBoard();
    return os;
}
