
#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

double calculateAverage(const vector<int>& scores) {
    int sum = 0;

    for (int i = 0; i < scores.size(); i++) {
        sum += scores[i];
    }

    return static_cast<double>(sum) / scores.size();
}

void displayAboveAverage(const vector<int>& scores, double average) {
    cout << "\nScores above average (" << average << "):" << endl;

    bool found = false;

    for (int i = 0; i < scores.size(); i++) {
        if (scores[i] > average) {
            cout << "Score " << scores[i]
                 << " at position " << i + 1 << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "None" << endl;
    }
}

void findHighestScore(const vector<int>& scores) {
    int highest = scores[0];
    int position = 0;

    for (int i = 1; i < scores.size(); i++) {
        if (scores[i] > highest) {
            highest = scores[i];
            position = i;
        }
    }

    cout << "\nHighest score: " << highest << endl;
    cout << "Position: " << position + 1 << endl;
}

void findLowestScore(const vector<int>& scores) {
    int lowest = scores[0];
    int position = 0;

    for (int i = 1; i < scores.size(); i++) {
        if (scores[i] < lowest) {
            lowest = scores[i];
            position = i;
        }
    }

    cout << "\nLowest score: " << lowest << endl;
    cout << "Position: " << position + 1 << endl;
}

int countAboveAverage(const vector<int>& scores, double average) {
    int count = 0;

    for (int i = 0; i < scores.size(); i++) {
        if (scores[i] > average) {
            count++;
        }
    }

    return count;
}

int main() {
    int size;

    cout << "How many student scores do you want to enter? ";

    if (!(cin >> size) || size <= 0) {
        cout << "Invalid number of scores." << endl;
        return 1;
    }

    vector<int> scores(size);

    cout << "\nEnter " << size << " student scores:" << endl;

    for (int i = 0; i < size; i++) {
        cout << "Score " << i + 1 << ": ";

        if (!(cin >> scores[i])) {
            cout << "Invalid input. Please enter whole numbers." << endl;
            return 1;
        }

        if (scores[i] < 0 || scores[i] > 100) {
            cout << "Scores must be between 0 and 100." << endl;
            return 1;
        }
    }

    double average = calculateAverage(scores);

    cout << fixed << setprecision(2);

    cout << "\n===== STUDENT SCORE ANALYSIS =====" << endl;
    cout << "Average score: " << average << endl;

    displayAboveAverage(scores, average);

    findHighestScore(scores);

    findLowestScore(scores);

    cout << "\nNumber of scores above average: "
         << countAboveAverage(scores, average) << endl;

    return 0;
}
