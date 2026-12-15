#ifndef PARTICIPANT_H
#define PARTICIPANT_H
#include "hand.h"

class Participant
{
public:
    int get_points();
    void give_card(Card card);
    void split_hand();

    Participant();
private:
    Hand hand;
    Hand hand_splitted; //TODO
};

#endif // PARTICIPANT_H
