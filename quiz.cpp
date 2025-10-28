#include "quiz.h"
#include <iostream>

void Quiz::addQuestion(Question *q)
{
    questions.push_back(q);
}

void Quiz::displayAll() const
{
    cout << "\nQuiz Questions:\n";
    for (auto q : questions)
        q->display();
}

void Quiz::start(Player &p)
{
    cout << "\nStarting quiz for " << p.getName() << "...\n";
    string ans;
    for (auto q : questions)
    {
        try
        {
            q->askQuestion();
            cin >> ans;
            if (q->checkAnswer(ans))
                p.addScore(10);
        }
        catch (exception &e)
        {
            cerr << "Error: " << e.what() << endl;
        }
    }
    cout << "\nFinal Score: " << p.getScore() << endl;
}

Quiz Quiz::operator+(const Quiz &other)
{
    Quiz combined;
    combined.questions = this->questions;
    for (auto q : other.questions)
        combined.questions.push_back(q);
    return combined;
}

Quiz::~Quiz()
{
    for (auto q : questions)
        delete q;
}
