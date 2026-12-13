#ifndef HAND_H
#define HAND_H
#include <vector>
#include <card.h>

class Hand
{
public:
    int get_points();
    void add(Card card);


    Hand();

private:
    std::vector<Card> cards;
};

#endif // HAND_H
