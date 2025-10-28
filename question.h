#ifndef QUESTION_H
#define QUESTION_H

#include <string>
#include <iostream>
using namespace std;

class Question
{
protected:
    string questionText;
    int points;

public:
    Question(string text = "", int pts = 0);
    virtual void askQuestion() = 0; // Pure virtual
    virtual bool checkAnswer(string ans) = 0;
    virtual void display() const;
    virtual ~Question() {}
};

#endif
