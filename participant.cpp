#include "participant.h"

Participant::Participant() {}

void Participant::give_card(Card card) {
    hand.add(card);
}

Hand Participant::get_hand() const {
    return hand;
}