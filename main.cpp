#include <iostream>
#include <deck.h>

int main() {
    Card::Value card_value = Card::Value::Ace;
    Card::Suit card_suit = Card::Suit::Hearts;

    Card card(card_suit, card_value);

    std::cout << "Просто карта" << std::endl;
    std::cout << card.get_name() << std::endl;
    std::cout << card.get_value() << std::endl;

    Deck deck = Deck();
    std::cout << "карта из колоды" << std::endl;
    std::cout << deck.get_card().get_name() << std::endl;
}