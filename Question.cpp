// Question.cpp
#include "Question.h"
#include <iostream>
using namespace std;

void Question::setQuestion(string q, string opt[], int ans) {
    ques = q;
    for (int i = 0; i < 4; ++i)
        options[i] = opt[i];
    correctAns = ans;
}

void Question::displayQuestion(int qNum) {
    cout << "\nQ" << qNum << ": " << ques << endl;
    for (int i = 0; i < 4; ++i)
        cout << i + 1 << ". " << options[i] << endl;
}

bool Question::checkAnswer(int userAns) {
    return userAns == correctAns;
}

void Question::showCorrectAnswer() {
    cout << "Correct Answer: " << correctAns << ". " << options[correctAns - 1] << endl;
}

string Question::getOption(int i) {
    return options[i];
}

int Question::getCorrectAns() {
    return correctAns;
}
