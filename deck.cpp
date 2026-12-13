#include <deck.h>
#include <hand.h>
#include <random>
#include <algorithm>
#include <iostream>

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

// берет карту сверху и удаляет её из колоды
void Deck::deal_card(Participant& participant) {
    if (!cards.empty()) {
        Card res = cards.back();
        cards.pop_back();
        participant.give_card(res);
        std::cout << "Given:" << ' ' << res.get_name() << std::endl;
    } else {
        std::cout << "Колода пуста" << std::endl;
    }
}
