#include "truefalse.h"

TrueFalseQuestion::TrueFalseQuestion(string text, bool correct, int pts)
    : Question(text, pts), correctAnswer(correct) {}

void TrueFalseQuestion::askQuestion()
{
    cout << "\n"
         << questionText << " (True/False): ";
}

bool TrueFalseQuestion::checkAnswer(string ans)
{
    bool userAns = (ans == "True" || ans == "true" || ans == "T" || ans == "t");
    return userAns == correctAnswer;
}
