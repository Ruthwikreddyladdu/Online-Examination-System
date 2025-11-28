// Question.h
#ifndef QUESTION_H
#define QUESTION_H

#include <string>
using namespace std;

class Question {
private:
    string ques;
    string options[4];
    int correctAns;

public:
    void setQuestion(string q, string opt[], int ans);
    void displayQuestion(int qNum);
    bool checkAnswer(int userAns);
    void showCorrectAnswer();
    string getOption(int i);
    int getCorrectAns();
};

#endif
