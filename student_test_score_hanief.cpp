#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
using namespace std;

// Define the struct
struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

// Constants
const int NUM_STUDENTS = 6;

// Function prototypes
void readStudentData(studentType students[]);
void assignGrades(studentType students[]);
int findHighestScore(studentType students[]);
void printHighestScorers(studentType students[], int highestScore);
void printAllStudents(studentType students[]);

int main() {
    studentType students[NUM_STUDENTS];
    
    // Function calls as required
    readStudentData(students);
    assignGrades(students);
    int highestScore = findHighestScore(students);
    
    // Output results
    printAllStudents(students);
    cout << "\nHighest Test Score: " << highestScore << endl;
    printHighestScorers(students, highestScore);
    
    return 0;
}

// Function to read students' data into the array
void readStudentData(studentType students[]) {
    cout << "Enter data for " << NUM_STUDENTS << " students:\n";
    for (int i = 0; i < NUM_STUDENTS; i++) {
        cout << "Student " << i + 1 << ":\n";
        cout << "First Name: ";
        cin >> students[i].studentFName;
        cout << "Last Name: ";
        cin >> students[i].studentLName;
        cout << "Test Score (0-100): ";
        cin >> students[i].testScore;
        
        // Validate test score
        while (students[i].testScore < 0 || students[i].testScore > 100) {
            cout << "Invalid score! Please enter a score between 0 and 100: ";
            cin >> students[i].testScore;
        }
        cout << endl;
    }
}

// Function to assign the relevant grade to each student
void assignGrades(studentType students[]) {
    for (int i = 0; i < NUM_STUDENTS; i++) {
        if (students[i].testScore >= 90) {
            students[i].grade = 'A';
        } else if (students[i].testScore >= 80) {
            students[i].grade = 'B';
        } else if (students[i].testScore >= 70) {
            students[i].grade = 'C';
        } else if (students[i].testScore >= 60) {
            students[i].grade = 'D';
        } else {
            students[i].grade = 'F';
        }
    }
}

// Function to find the highest test score
int findHighestScore(studentType students[]) {
    int highest = students[0].testScore;
    for (int i = 1; i < NUM_STUDENTS; i++) {
        if (students[i].testScore > highest) {
            highest = students[i].testScore;
        }
    }
    return highest;
}

// Function to print the names of students having the highest test score
void printHighestScorers(studentType students[], int highestScore) {
    cout << "Students with highest test score:\n";
    for (int i = 0; i < NUM_STUDENTS; i++) {
        if (students[i].testScore == highestScore) {
            cout << students[i].studentLName << ", " << students[i].studentFName << endl;
        }
    }
}

// Additional function to print all students' data
void printAllStudents(studentType students[]) {
    cout << "\nStudent Report:\n";
    cout << left << setw(25) << "Name" << setw(15) << "Test Score" << "Grade" << endl;
    cout << string(45, '-') << endl;
    
    for (int i = 0; i < NUM_STUDENTS; i++) {
        string fullName = students[i].studentLName + ", " + students[i].studentFName;
        cout << left << setw(25) << fullName 
             << setw(15) << students[i].testScore 
             << students[i].grade << endl;
    }
}
