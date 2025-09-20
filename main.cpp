// Daniel Castillo MCSCI-272
#include <iostream>
#include <vector>
#include <limits>
using namespace std;

// clears invalid input
void ClearBadInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// shows the menu, gets user choice, and validates it
int Menu() {
    int choice;
    cout << endl;
    cout << "Dynamic Grade Analysis" << endl;
    cout << "1. Add a Grade" << endl;
    cout << "2. Display All Grades" << endl;
    cout << "3. Calculate Average Grade" << endl;
    cout << "4. Find Highest and Lowest Grade" << endl;
    cout << "5. Count Grades Above Threshold" << endl;
    cout << "6. Quit" << endl;
    cout << "Enter your choice: ";

    while (!(cin >> choice) || choice < 1 || choice > 6) {
        cout << "Invalid choice. Enter a number 1-6: ";
        ClearBadInput();
    }
    return choice;
}

// add grade
void AddGrade(vector<double>& grades) {
    double grade;
    cout << "Enter a grade (0-100): ";
    while (!(cin >> grade) || grade < 0 || grade > 100) {
        cout << "Invalid input. Enter a grade (0-100): ";
        ClearBadInput();
    }
    grades.push_back(grade);
    cout << "Added grade: " << grade << endl;
}

// display all grades
void DisplayGrades(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades to display." << endl;
    } else {
        cout << "Grades: ";
        for (size_t i = 0; i < grades.size(); i++) {
            cout << grades.at(i);
            if (i + 1 < grades.size()) {
                cout << " ";
            }
        }
        cout << endl;
    }
}

// calculate average
void CalculateAverage(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades to average." << endl;
    } else {
        double sum = 0.0;
        for (size_t i = 0; i < grades.size(); i++) {
            sum += grades.at(i);
        }
        double avg = sum / grades.size();
        cout << "Average grade: " << avg << endl;
    }
}

// find highest and lowest
void FindHighLow(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades available." << endl;
    } else {
        double minVal = grades.at(0);
        double maxVal = grades.at(0);
        for (size_t i = 1; i < grades.size(); i++) {
            if (grades.at(i) < minVal) {
                minVal = grades.at(i);
            }
            if (grades.at(i) > maxVal) {
                maxVal = grades.at(i);
            }
        }
        cout << "Lowest grade: " << minVal << " | Highest grade: " << maxVal << endl;
    }
}

// count grades above threshold
void CountAboveThreshold(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades available." << endl;
    } else {
        double threshold;
        cout << "Enter threshold (0-100): ";
        while (!(cin >> threshold) || threshold < 0 || threshold > 100) {
            cout << "Invalid input. Enter threshold (0-100): ";
            ClearBadInput();
        }
        int count = 0;
        for (size_t i = 0; i < grades.size(); i++) {
            if (grades.at(i) > threshold) {
                count++;
            }
        }
        cout << count << " grade(s) above " << threshold << endl;
    }
}

int main() {
    vector<double> grades;
    int choice;

    do {
        choice = Menu();

        switch (choice) {
            case 1:
                AddGrade(grades);
                break;
            case 2:
                DisplayGrades(grades);
                break;
            case 3:
                CalculateAverage(grades);
                break;
            case 4:
                FindHighLow(grades);
                break;
            case 5:
                CountAboveThreshold(grades);
                break;
            case 6:
                cout << "Exiting program. Goodbye!" << endl;
                break;
        }

    } while (choice != 6);

    return 0;
}