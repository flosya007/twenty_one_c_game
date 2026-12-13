#ifndef DECK_H
#define DECK_H
#include <card.h>
#include <vector>
#include <participant.h>


class Deck
{
public:
    void shuffle();
    // будет класть карту в руку участнику (отдельный класс)
    void deal_card(Participant& participant);
    Deck();

private:
    std::vector<Card> cards;
};

#endif // DECK_H
