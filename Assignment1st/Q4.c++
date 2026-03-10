#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Employee {
private:
    int empID;
    string empName;
    double empSalary;
    double grossSalary;

public:
    // Getter and Setter methods
    void setEmpID(int id) { empID = id; }
    int getEmpID() { return empID; }
    void setEmpName(string name) { empName = name; }
    string getEmpName() { return empName; }
    void setEmpSalary(double salary) { empSalary = salary; }
    double getEmpSalary() { return empSalary; }
    double getGrossSalary() { return grossSalary; }

    // Calculate Gross Salary method
    void calculateGrossSalary() {
        if (empSalary <= 5000) {
            grossSalary = empSalary + (empSalary * 0.10);
        } else if (empSalary > 5000 && empSalary <= 10000) {
            grossSalary = empSalary + (empSalary * 0.15);
        } else {
            grossSalary = empSalary + (empSalary * 0.20);
        }
    }

    // Display Employee Details method
    void displayEmployeeDetails() {
        cout << "Employee ID: " << empID << endl;
        cout << "Employee Name: " << empName << endl;
        cout << "Employee Salary: " << empSalary << endl;
        cout << "Gross Salary: " << grossSalary << endl;
    }
};

int main() {
    vector<Employee> employees;
    int choice, empID;
    string empName;
    double empSalary;

    do {
        cout << "\nMenu:\n1. Add a new employee\n2. Calculate gross salary for an employee\n3. Display employee details\n4. Update employee information\n5. Exit\nEnter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: {
                Employee e;
                cout << "Enter employee ID: ";
                cin >> empID;
                e.setEmpID(empID);
                cout << "Enter employee name: ";
                cin >> empName;
                e.setEmpName(empName);
                cout << "Enter employee salary: ";
                cin >> empSalary;
                e.setEmpSalary(empSalary);
                employees.push_back(e);
                break;
            }
            case 2: {
                cout << "Enter employee ID: ";
                cin >> empID;
                for (auto& e : employees) {
                    if (e.getEmpID() == empID) {
                        e.calculateGrossSalary();
                        cout << "Gross salary calculated." << endl;
                        break;
                    }
                }
                break;
            }
            case 3: {
                cout << "Enter employee ID: ";
                cin >> empID;
                for (auto& e : employees) {
                    if (e.getEmpID() == empID) {
                        e.displayEmployeeDetails();
                        break;
                    }
                }
                break;
            }
            case 4: {
                cout << "Enter employee ID: ";
                cin >> empID;
                for (auto& e : employees) {
                    if (e.getEmpID() == empID) {
                        cout << "Enter new name: ";
                        cin >> empName;
                        e.setEmpName(empName);
                        cout << "Enter new salary: ";
                        cin >> empSalary;
                        e.setEmpSalary(empSalary);
                        break;
                    }
                }
                break;
            }
            case 5:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while(choice != 5);

    return 0;
}