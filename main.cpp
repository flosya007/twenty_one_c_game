#include <iostream>
#include <card.h>

int main() {
    Card::Value card_value = Card::Value::Queen;
    Card::Suit card_suit = Card::Suit::Diamonds;

    Card card(card_suit, card_value);
    std::cout << card.get_name() << std::endl;
    std::cout << card.get_value() << std::endl;
}