#ifndef QUIZ_H
#define QUIZ_H

#include <vector>
#include "question.h"
#include "player.h"
#include <stdexcept>
using namespace std;

class Quiz
{
private:
    vector<Question *> questions;

public:
    void addQuestion(Question *q);
    void start(Player &p);
    void displayAll() const;

    // Operator Overload
    Quiz operator+(const Quiz &other);

    ~Quiz();
};

#endif
