/*
Q3. Imagine you are tasked with creating a program to simulate a toll booth. The toll booth 
track of the number of vehicles that have passed through it and the total amount of 
money collected. You need to implement a class TollBooth with appropriate data members 
and member functions to accomplish this. 
Here are the detail for the TollBooth class: 

1. DataMembers:
 - totalVehicles: An integer to keep track of the total number of vehicles that have passed through the toll booth.
 - totalRevenue: A double to store the total revenue collected from tolls.

2. Member Functions: 
   1. voidreset():Resets both theVehicles and totalRevenue to zero.
   2. void vehiclePayingToll(int vehicleType, double tollAmount): Accepts an integer vehicleType and a double tollAmount. The vehicleType represents the type of car (1 
for standard car, 2 for truck, 3 for bus). The function should increment totalVehicles 
by 1 and add tollAmount to totalRevenue based on the car type.
 3. int getTotalVehicles() : A getter method that returns the total number of vehicles 
passed through the booth.
 4. Double getTotalRevenue(): A getter method that return the total revenue collected.

3. Menu-DrivenProgram: 
Write a menu-driven program in main() that allows the user to interact with the TollBooth class:
 - Display a menu with the following
1. Add a standard car and collect roll
2.Add a truck and collect toll
3.Add a bus and collect toll
4.Display total cars passed
5.Display total revenue collected
6.reset booth statistics
7.Exit.

- Implement the logic for each menu option using appropriate member functions of the ToolBooth class.
- Continue displaying the menu until the user chooses to exit.
- Define a fixed toll amount for each type of car (e.g., RS
trucks, Rs. 350 for buses).
*/

#include<iostream>
using namespace std;

class TollBooth{
private:
    int totalVehicles;
    double totalRevenue;

public:
    TollBooth(): totalVehicles(0), totalRevenue(0) {}

    void reset(){
        totalVehicles = 0;
        totalRevenue = 0;
    }

    void vehiclePassingToll(int vehicleType, double tollAmount) {
        totalVehicles++;
        totalRevenue += tollAmount;
    }

    int getTotalVehicles(){
        return totalVehicles;
    }

    double getTotalRevenue(){
        return totalRevenue;
    }
};

int main(){
    TollBooth tollBooth;
    int choice;

    while(true){
        cout << "Toll Booth Menu:" <<endl;
        cout << "1. Add a standard car and collect toll (Rs. 180)" <<endl;
        cout << "2. Add a truck and collect toll (Rs. 300)" <<endl;
        cout << "3. Add a bus and collect toll (Rs. 350)" <<endl;
        cout << "4. Display total vehicles passed" <<endl;
        cout << "5. Display total revenue collected" <<endl;
        cout << "6. Reset booth statistics" <<endl;
        cout << "7. Exit" <<endl;

        cin >> choice;

        switch (choice) {
            case 1:
                tollBooth.vehiclePassingToll(1, 180);
                cout << "Standard car added and toll collected." << endl;
                break;
            case 2:
                tollBooth.vehiclePassingToll(2, 300);
                cout << "Truck added and toll collected." << endl;
                break;
            case 3:
                tollBooth.vehiclePassingToll(3, 350);
                cout << "Bus added and toll collected." << endl;
                break;
            case 4:
                cout << "Total vehicles passed: " << tollBooth.getTotalVehicles() << endl;
                break;
            case 5:
                cout << "Total revenue collected: Rs. " << tollBooth.getTotalRevenue() << endl;
                break;
            case 6:
                tollBooth.reset();
                cout << "Booth statistics reset." << endl;
                break;
            case 7:
                cout << "Exiting program." << endl;
                return 0;
            default:
                cout << "Invalid choice, Please try again." << endl;
                break;
        }
    }

    return 0;
}