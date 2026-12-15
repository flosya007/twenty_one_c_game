#include <iostream>
#include <deck.h>
#include "participant.h"

int main() {
    Card::Value card_value = Card::Value::Ace;
    Card::Suit card_suit = Card::Suit::Hearts;

    Card card(card_suit, card_value);

    std::cout << "Просто карта" << std::endl;
    std::cout << card.get_name() << std::endl;
    std::cout << card.get_value() << std::endl;

    Deck deck = Deck();
    std::cout << "карты из колоды в руку" << std::endl;
    Participant player;
    Participant& player_ref = player;
    deck.deal_card(player_ref);
    deck.deal_card(player_ref);
    deck.deal_card(player_ref);
    std::cout << player.get_hand().get_points() << std::endl;
}