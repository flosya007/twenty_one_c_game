#ifndef PARTICIPANT_H
#define PARTICIPANT_H
#include "hand.h"

class Participant
{
public:
    Hand get_hand() const;
    void give_card(Card card);

    void split_hand();

    Participant();
private:
    Hand hand;
    Hand hand_splitted;
};

#endif // PARTICIPANT_H
