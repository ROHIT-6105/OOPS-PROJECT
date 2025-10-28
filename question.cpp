#include "question.h"

Question::Question(string text, int pts) : questionText(text), points(pts) {}

void Question::display() const
{
    cout << "Q: " << questionText << " (" << points << " points)\n";
}
