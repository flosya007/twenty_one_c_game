#include "participant.h"
#include <iostream>

Participant::Participant() {}

void Participant::give_card(Card card) {
    hand.add(card);
}

int Participant::get_points() {
    return hand.get_points();
}

// принимает на вход положительное или отрицательное значение
// в зависимости от исхода раунда (победа/проигрыш)
void Participant::change_balance(int value) {
    if (value > 0) {
        balance += value;
    } else {
        std::cout << "неверная ставка" << std::endl;
    }
}

