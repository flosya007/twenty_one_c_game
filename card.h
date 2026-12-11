#ifndef CARD_H
#define CARD_H

class Card
{   
public:
    enum Suit {
        Spades,
        Hearts,
        Diamonds,
        Clubs
    };
    enum Value {
        Ace = 11,
        King = 10,
        Queen = 10,
        Jack = 10,
        Ten = 10,
        Nine = 9,
        Eight = 8,
        Seven = 7,
        Six = 6,
        Five = 5,
        Four = 4,
        Three = 3,
        Two = 2
    };

    Value get_value() const;
    Suit get_suit() const;
    Card(Suit suit, Value value) : suit(suit), value(value) {};

private:
    Suit suit;
    Value value;
};

#endif // CARD_H
