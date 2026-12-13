#include <iostream>
#include <deck.h>
#include "hand.h"

int main() {
    Card::Value card_value = Card::Value::Ace;
    Card::Suit card_suit = Card::Suit::Hearts;

    Card card(card_suit, card_value);

    std::cout << "Просто карта" << std::endl;
    std::cout << card.get_name() << std::endl;
    std::cout << card.get_value() << std::endl;

    Deck deck = Deck();
    std::cout << "карты из колоды в руку" << std::endl;
    Hand hand = Hand();
    Hand& hand_ref = hand;
    deck.deal_card(hand_ref);
    deck.deal_card(hand_ref);
    deck.deal_card(hand_ref);
    std::cout << hand.get_points() << std::endl;
}