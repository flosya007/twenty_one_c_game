#include "game.h"
#include "participant.h"

Game::Game() {
    round_count = 0;
    Participant player;
    Participant dealer;
    players.push_back(player);
    players.push_back(dealer);
}

void play_round() {

}
