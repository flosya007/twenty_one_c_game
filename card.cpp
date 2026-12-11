#include "card.h"

// Card::Card(Suit suit, Value value) {

// }

int Card::get_value() const {
    return static_cast<int>(value);
}

Card::Suit Card::get_suit() const {
    return suit;
}