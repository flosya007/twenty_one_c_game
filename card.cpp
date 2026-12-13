#include "card.h"

int Card::get_value() const {
    if (value >= Jack && value <= King) return 10;
    if (value == Ace) return 11;
    return static_cast<int>(value);
}

Card::Value Card::get_rank() const {
    return value;
}

Card::Suit Card::get_suit() const {
    return suit;
}

std::string Card::get_name() const {
    std::string suit_string;
    std::string value_string;

    switch (suit) {
    case Spades: suit_string = "Spades"; break;
    case Diamonds: suit_string = "Diamonds"; break;
    case Hearts: suit_string = "Hearts"; break;
    case Clubs: suit_string = "Clubs"; break;
    }

    switch (value) {
    case Two:   value_string = "Two"; break;
        case Three: value_string = "Three"; break;
        case Four:  value_string = "Four"; break;
        case Five:  value_string = "Five"; break;
        case Six:   value_string = "Six"; break;
        case Seven: value_string = "Seven"; break;
        case Eight: value_string = "Eight"; break;
        case Nine:  value_string = "Nine"; break;
        case Ten:   value_string = "Ten"; break;
        case Jack:  value_string = "Jack"; break;
        case Queen: value_string = "Queen"; break;
        case King:  value_string = "King"; break;
        case Ace:   value_string = "Ace"; break;
    }

    return value_string + ' ' + "of" + ' ' + suit_string;
}