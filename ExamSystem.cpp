// ExamSystem.cpp
#include "ExamSystem.h"
#include <iostream>
#include <fstream>
#include <chrono>
using namespace std;

void ExamSystem::loadQuestions(string filename) {
    ifstream file(filename);
    if (!file) {
        cout << "Error opening file!" << endl;
        return;
    }

    string line;
    while (getline(file, line)) {
        string opt[4];
        for (int i = 0; i < 4; ++i)
            getline(file, opt[i]);
        int ans;
        file >> ans;
        file.ignore();

        Question q;
        q.setQuestion(line, opt, ans);
        questions.push_back(q);
    }
    file.close();
}

void ExamSystem::startExam() {
    int userAns;
    cout << "\n==== Online Examination Started ====\n";

    for (size_t i = 0; i < questions.size(); ++i) {
        questions[i].displayQuestion(i + 1);
        cout << "Your answer (1-4): ";
        auto start = chrono::steady_clock::now();
        cin >> userAns;
        auto end = chrono::steady_clock::now();

        auto duration = chrono::duration_cast<chrono::seconds>(end - start).count();
        if (duration > 10) {
            cout << "Time's up for this question!\n";
            userAnswers.push_back(0);
        } else {
            userAnswers.push_back(userAns);
            if (questions[i].checkAnswer(userAns))
                score++;
        }
    }
}

void ExamSystem::showResult() {
    cout << "\n==== Exam Summary ====\n";
    cout << "Total Questions: " << questions.size() << endl;
    cout << "Correct Answers: " << score << endl;
    cout << "Score: " << (score * 100) / questions.size() << "%\n";

    cout << "\n==== Correct Answers ====\n";
    for (size_t i = 0; i < questions.size(); ++i) {
        cout << "Q" << i + 1 << ": ";
        questions[i].showCorrectAnswer();
        cout << "Your Answer: ";
        if (userAnswers[i] == 0)
            cout << "No Answer" << endl;
        else
            cout << userAnswers[i] << ". " << questions[i].getOption(userAnswers[i] - 1) << endl;
    }
}
