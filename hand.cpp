#include "hand.h"

Hand::Hand() {
    // cards = std::vector<Card>();
}

void Hand::add(Card card) {
    cards.push_back(card);
}

int Hand::get_points() {
    int points = 0;
    for (std::vector<Card>::iterator it = cards.begin(); it != cards.end(); it++) {
        if (it->get_value() == Card::Value::Ace) {
            if (points + 11 > 21) {
                points += 1;
                continue;
            } else {
                points += 11;
                continue;
            }
        }

        points += (*it).get_value();
    }
    return points;
}
