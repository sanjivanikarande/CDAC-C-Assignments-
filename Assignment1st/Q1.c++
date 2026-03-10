// Q1. Create a class called Student with the following private data members:
/*1. name (string): to store the name of the student.
  2. rollNumber (int): to store the rollNumber fo the student.
  3. grade(char): to store the grade calculated based on the marks.
Implement getter and setter member functions for each data member
Create a member function calculateGrade()that calculates the grade based on the following grading scale:
    A: 90-100
    B: 80-89
    C: 70-79
    D: 60-69
    F: Below 60
Implement a menu-driven program in the main() function with the following option:
    1. Accept Information
    2. Display information
    3. Calculate Grade
    4. Exit the program */


#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    float marks;
    char grade;

public:
    // Getter and Setter methods
    void setName(string n) { name = n; }
    string getName() { return name; }
    void setRollNumber(int r) { rollNumber = r; }
    int getRollNumber() { return rollNumber; }
    void setMarks(float m) { marks = m; }
    float getMarks() { return marks; }
    void setGrade(char g) { grade = g; }
    char getGrade() { return grade; }

    // Member function to calculate grade
    void calculateGrade() {
        if (marks >= 90 && marks <= 100) grade = 'A';
        else if (marks >= 80 && marks < 90) grade = 'B';
        else if (marks >= 70 && marks < 80) grade = 'C';
        else if (marks >= 60 && marks < 70) grade = 'D';
        else grade = 'F';
    }
};

int main() {
    Student s;
    int choice;
    string name;
    int rollNumber;
    float marks;

    do {
        cout << "\nMenu:\n1. Accept Information\n2. Display Information\n3. Calculate Grade\n4. Exit\nEnter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter name: ";
                cin >> name;
                s.setName(name);
                cout << "Enter roll number: ";
                cin >> rollNumber;
                s.setRollNumber(rollNumber);
                cout << "Enter marks: ";
                cin >> marks;
                s.setMarks(marks);
                break;
            case 2:
                cout << "Name: " << s.getName() << endl;
                cout << "Roll Number: " << s.getRollNumber() << endl;
                cout << "Marks: " << s.getMarks() << endl;
                cout << "Grade: " << s.getGrade() << endl;
                break;
            case 3:
                s.calculateGrade();
                cout << "Grade calculated: " << s.getGrade() << endl;
                break;
            case 4:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while(choice != 4);

    return 0;
}