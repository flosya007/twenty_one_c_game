#include "participant.h"

Participant::Participant() {}

void Participant::give_card(Card card) {
    hand.add(card);
}

int Participant::get_points() {
    return hand.get_points();
}