#include "deck.h"

Deck::Deck() {
    for (int i = Card::Spades; i <= Card::Clubs; i++) {
        for (int j = Card::Two; j <= Card::Ace; j++) {
            cards.push_back(Card(
                static_cast<Card::Suit>(i),
                static_cast<Card::Value>(j)
                ));
        }
    }
}

Card Deck::get_card() const {
    Card res = cards.back();
    return res;
}
