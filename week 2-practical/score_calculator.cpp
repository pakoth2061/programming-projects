#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    string studentName;
    string course;

    int score1, score2, score3, score4;
    int totalScore;

    double average;
    double percentage;
    
    const int MAX_SCORE = 100;

    cout << "========================================" << endl;
    cout << "        STUDENT SCORE CALCULATOR        " << endl;
    cout << "========================================" << endl;
    cout << endl;
    
    cout << "Enter Student Name: ";
    getline(cin, studentName);
    cout << "Enter Course(BBIT/BCS): ";
    getline(cin, course);
    cout << "Enter Score for Test 1: ";
    cin >> score1;
    cout << "Enter Score for Test 2: ";
    cin >> score2;
    cout << "Enter Score for Test 3: ";
    cin >> score3;
    cout << "Enter Score for Test 4: ";
    cin >> score4;

    totalScore = score1 + score2 + score3 + score4;
    average = totalScore / 4.0;
    percentage = (totalScore / 400.0) * 100;

    cout << endl;
    cout << "========================================" << endl;
    cout << "      REPORT CARD             " << endl;
    cout << "========================================" << endl;
    cout << endl;

    cout << "Student: " << studentName << endl;
    cout << "Course: " << course << endl;
    cout << endl;
    cout << "Test 1: " << score1 << "/" << MAX_SCORE << endl;
    cout << "Test 2: " << score2 << "/" << MAX_SCORE << endl;
    cout << "Test 3: " << score3 << "/" << MAX_SCORE << endl;
    cout << "Test 4: " << score4 << "/" << MAX_SCORE << endl;
    cout << endl;
    cout << "Total: " << totalScore << "/400" << endl;
    cout << "Average: " << fixed << setprecision(2) << average << endl;
    cout << "Percentage: " << fixed << setprecision(2) << percentage << "%" << endl;
    cout << endl;

    if (percentage >= 90 && percentage <= 100)
    {
        cout << "Grade: A" << endl;
    }
    else if (percentage >= 80 && percentage < 90)
    {
        cout << "Grade: B" << endl;
    }
    else if (percentage >= 70 && percentage < 80)
    {
        cout << "Grade: C" << endl;
    }
    else if (percentage >= 60 && percentage < 70)
    {
        cout << "Grade: D" << endl;
    }
    else
    {
        cout << "Grade: F" << endl;
    }
    
    if(percentage >= 50) {
        cout << "Result: PASS" << endl;
    } else {
        cout << "Result: FAIL" << endl;
    }
    cout << "========================================" << endl;

    return 0;
}
