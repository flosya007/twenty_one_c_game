#ifndef GAME_H
#define GAME_H
#include "participant.h"

class Game
{
public:
    // TODO сделать выход из игры через то, что возвращает метод start()
    int start();
    void play_round();
    Game();
private:
    std::vector<Participant> players;
    int round_count;
    int bet;
};

#endif // GAME_H
