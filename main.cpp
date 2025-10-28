#include "quiz.h"
#include "mcq.h"
#include "truefalse.h"
#include <iostream>
using namespace std;

int main()
{
    cout << "===== QUIZ MANAGEMENT SYSTEM =====\n";

    Player player("Rohit");
    Quiz quiz1;

    // Add some questions
    quiz1.addQuestion(new MCQQuestion("Capital of France?", {"Paris", "London", "Rome", "Berlin"}, 'A', 10));
    quiz1.addQuestion(new TrueFalseQuestion("The Sun rises in the West.", false, 10));

    // Optional: Another quiz to test operator overloading
    Quiz quiz2;
    quiz2.addQuestion(new MCQQuestion("2 + 2 = ?", {"3", "4", "5", "6"}, 'B', 10));

    Quiz combinedQuiz = quiz1 + quiz2;

    combinedQuiz.displayAll();
    combinedQuiz.start(player);

    cout << "\nThank you for playing!\n";
    return 0;
}
