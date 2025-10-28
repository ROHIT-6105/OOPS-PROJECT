#include "player.h"

Player::Player(string n) : name(n), score(0) {}

void Player::addScore(int pts) { score += pts; }

int Player::getScore() const { return score; }

string Player::getName() const { return name; }
