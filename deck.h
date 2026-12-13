#ifndef DECK_H
#define DECK_H
#include <card.h>
#include <vector>

class Deck
{
public:
    void randomise();
    Card get_card() const;
    Deck();

private:
    std::vector<Card> cards;
};

#endif // DECK_H
