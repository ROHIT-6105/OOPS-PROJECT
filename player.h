#ifndef PLAYER_H
#define PLAYER_H

#include <string>
using namespace std;

class Player
{
private:
    string name;
    int score;

public:
    Player(string n = "");
    void addScore(int pts);
    int getScore() const;
    string getName() const;
};

#endif
