#include <iostream>
#include <deck.h>
#include "participant.h"
#include "game.h"

int main() {
    Game game;
    while (true) {
        std::cout << "Игра блэкджэк" << std::endl;
        std::cout << "1 Начать игру" << std::endl;
        std::cout << "2 Выйти из игры" << std::endl;
        int input = 0;
        std::cin >> input;
        if (input == 1) {
            game.play_round();
        }
    }
}