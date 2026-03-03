#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

const int CLASS_SIZE = 5;

struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

void readData(studentType students[]) {
    for (int i = 0; i < CLASS_SIZE; i++) {
        cout << "\nEnter first name of student " << i + 1 << ": ";
        cin >> students[i].studentFName;

        cout << "Enter last name: ";
        cin >> students[i].studentLName;

        cout << "Enter test score (0-100): ";
        cin >> students[i].testScore;
    }
}

void assignGrades(studentType students[]) {
    for (int i = 0; i < CLASS_SIZE; i++) {
        if (students[i].testScore >= 90)
            students[i].grade = 'A';
        else if (students[i].testScore >= 80)
            students[i].grade = 'B';
        else if (students[i].testScore >= 70)
            students[i].grade = 'C';
        else if (students[i].testScore >= 60)
            students[i].grade = 'D';
        else
            students[i].grade = 'F';
    }
}

int findHighestScore(studentType students[]) {
    int highest = students[0].testScore;

    for (int i = 1; i < CLASS_SIZE; i++) {
        if (students[i].testScore > highest)
            highest = students[i].testScore;
    }

    return highest;
}

void printHighestScorers(studentType students[], int highest) {
    cout << "\nHighest Test Score: " << highest << endl;
    cout << "Student(s) with the highest score:\n";

    for (int i = 0; i < CLASS_SIZE; i++) {
        if (students[i].testScore == highest) {
            cout << students[i].studentLName << ", "
                << students[i].studentFName << endl;
        }
    }
}

void printAllStudents(studentType students[]) {
    cout << "\nStudent Results:\n";
    cout << left;

    for (int i = 0; i < CLASS_SIZE; i++) {
        cout << setw(15) << students[i].studentLName + ", " + students[i].studentFName
            << " Score: " << students[i].testScore
            << " Grade: " << students[i].grade << endl;
    }
}

int main() {
    studentType students[CLASS_SIZE];

    readData(students);
    assignGrades(students);

    int highest = findHighestScore(students);

    printAllStudents(students);
    printHighestScorers(students, highest);

    return 0;
}
