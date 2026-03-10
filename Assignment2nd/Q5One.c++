#include <iostream>
using namespace std;
#include <string>

class Student {
private:
    int rollNo;
    string name;
    float marks;
public:
    // Default constructor
    Student() {}

    // Parameterized constructor
    Student(int rollNo, string name, float marks) {
        this->rollNo = rollNo;
        this->name = name;
        this->marks = marks;
    }

    // Constructor that uses this-> pointer
    Student(int rollNo, string name, float marks, int dummy) {
        this->rollNo = rollNo;
        this->name = name;
        this->marks = marks;
    }

    // A function to print student details
    void printDetails() {
        cout << "Roll No: " << rollNo << ", Name: " << name << ", Marks: " << marks << endl;
    }
};

int main() {
    // Create:
    // One object using default constructor
    Student s1;
    s1.printDetails();

    // Two objects using parameterized constructor
    Student s2(1, "John", 85.5);
    s2.printDetails();

    Student s3(2, "Alice", 90.0);
    s3.printDetails();

    return 0;
}

// Q5.2 Answer 
/*
When does compiler generate a default constructor?*
The compiler generates a default constructor if no constructor is defined by the user.

When does it NOT generate one?
If a user-defined constructor is defined, the compiler does not generate a default constructor.

Can constructors be overloaded?
Yes, constructors can be overloaded.
*/