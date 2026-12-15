#ifndef PARTICIPANT_H
#define PARTICIPANT_H
#include "hand.h"

class Participant
{
public:
    int get_points();
    void give_card(Card card);
    void split_hand(); //TODO
    // добавить к балансу в случае выигрыша или забрать
    void change_balance(int value);

    Participant();
private:
    Hand hand;
    int balance;
    Hand hand_splitted; //TODO
};

#endif // PARTICIPANT_H
