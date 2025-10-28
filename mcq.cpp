#include "mcq.h"

MCQQuestion::MCQQuestion(string text, vector<string> opts, char correct, int pts)
    : Question(text, pts), options(opts), correctOption(correct) {}

void MCQQuestion::askQuestion()
{
    cout << "\n"
         << questionText << endl;
    for (int i = 0; i < options.size(); ++i)
        cout << char('A' + i) << ") " << options[i] << endl;
    cout << "Your answer: ";
}

bool MCQQuestion::checkAnswer(string ans)
{
    return (toupper(ans[0]) == toupper(correctOption));
}
