#ifndef _SUIT_H_ // this is the header guard
#define _SUIT_H_
#include <stack>
// Create an enum class, Suit to represent the suit in a deck of cards

enum Suit{ace,spade,club,diamond};

// Create a struct, Card, to represent a card in a deck of cards.  You must
// use your Suit enum.  You may use any other values that you choose.
struct Card{
    Suit suit;
    int val;
    bool operator==(Card) const;
};

class Deck{
private:
    std::stack<Card> cards;
public:
    void shuffle();
    Card draw();
    void burn(int x);

};

// Override operator== in your Card struct.

// Design a class, Deck.  Write down the fields and methods that this class should have.  
// Don’t implement them!

#endif // _SUIT_H_
