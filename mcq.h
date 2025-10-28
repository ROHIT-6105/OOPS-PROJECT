#ifndef MCQ_H
#define MCQ_H

#include "question.h"
#include <vector>

class MCQQuestion : public Question
{
private:
    vector<string> options;
    char correctOption;

public:
    MCQQuestion(string text, vector<string> opts, char correct, int pts);
    void askQuestion() override;
    bool checkAnswer(string ans) override;
};

#endif
