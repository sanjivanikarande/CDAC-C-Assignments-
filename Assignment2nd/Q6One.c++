#include <iostream>
using namespace std;
#include <string>

class Employee {
private:
    const int employeeId;
    string name;
    float salary;
public:
    // Constructor using initializer list
    Employee(int id, string n, float s) : employeeId(id), name(n), salary(s) {}

    // Function to display details
    void displayDetails() {
        cout << "Employee ID: " << employeeId << ", Name: " << name << ", Salary: " << salary << endl;
    }
};

int main() {
    Employee emp(101, "John Doe", 50000.0);
    emp.displayDetails();
    return 0;
}


// Q. 6.2 Answer 

/*
void displayDetails() {
    cout << "Employee ID: " << employeeId << ", Name: " << name << ", Salary: " << salary << endl;
}
*/

// Q 6.3 Answer 

/*
Why must const members be initialized in initializer list?
`const` members must be initialized in the initializer list because they can't be assigned a value later.

What happens if you try to assign the value of a const member inside constructor body?
You'll get a compilation error because `const` members can't be assigned a value in the constructor body.

Why is initializer list faster than assignment?
Initializer lists directly initialize members, whereas assignment involves default initialization followed by assignment, making initializer lists more efficient.
*/