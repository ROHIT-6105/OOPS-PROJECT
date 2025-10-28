#ifndef TRUEFALSE_H
#define TRUEFALSE_H

#include "question.h"

class TrueFalseQuestion : public Question
{
private:
    bool correctAnswer;

public:
    TrueFalseQuestion(string text, bool correct, int pts);
    void askQuestion() override;
    bool checkAnswer(string ans) override;
};

#endif
