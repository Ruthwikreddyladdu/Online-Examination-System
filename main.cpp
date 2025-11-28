// main.cpp
#include "ExamSystem.h"
#include <iostream>
using namespace std;

int main() {
    ExamSystem exam;
    exam.loadQuestions("questions.txt");
    exam.startExam();
    exam.showResult();
    return 0;
}
