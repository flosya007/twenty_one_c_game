#ifndef DECK_H
#define DECK_H
#include <card.h>
#include <vector>
#include <hand.h>

class Deck
{
public:
    void shuffle();
    // будет класть карту в руку (отдельный класс)
    void deal_card(Hand& hand);
    Deck();

private:
    std::vector<Card> cards;
};

#endif // DECK_H
