// ExamSystem.h
#ifndef EXAMSYSTEM_H
#define EXAMSYSTEM_H

#include "Question.h"
#include <vector>
#include <string>
using namespace std;

class ExamSystem {
private:
    vector<Question> questions;
    vector<int> userAnswers;
    int score = 0;

public:
    void loadQuestions(string filename);
    void startExam();
    void showResult();
};

#endif
