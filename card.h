#ifndef CARD_H
#define CARD_H
#include <string>

class Card
{   
public:
    enum Suit {
        Spades = 0,
        Hearts,
        Diamonds,
        Clubs
    };
    enum Value {
        Two = 2,
        Three,
        Four,
        Five,
        Six,
        Seven,
        Eight,
        Nine,
        Ten,
        Jack,
        Queen,
        King,
        Ace
    };

    int get_value() const;
    Suit get_suit() const;
    Value get_rank() const;
    // будет возвращать имя в формате "Ace of Spades"
    std::string get_name() const;
    Card(Suit suit, Value value) : suit(suit), value(value) {};

private:
    Suit suit;
    Value value;
};
#endif // CARD_H
