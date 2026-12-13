#include "deck.h"
#include <random>
#include <algorithm>

Deck::Deck() {
    // заполняем колоду картами
    for (int i = Card::Spades; i <= Card::Clubs; i++) {
        for (int j = Card::Two; j <= Card::Ace; j++) {
            cards.push_back(Card(
                static_cast<Card::Suit>(i),
                static_cast<Card::Value>(j)
                ));
        }
    }

    // мешаем карты в колоде
    std::random_device rd;
    std::mt19937 gen(rd());
    std::shuffle(cards.begin(), cards.end(), gen);
}

// берет карту сверху и удаляет её
Card Deck::get_card() {
    Card res = cards.back();
    cards.pop_back();
    return res;
}
