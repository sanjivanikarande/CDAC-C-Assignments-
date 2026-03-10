#include <iostream>
using namespace std;

int main() {
    // Uses new to allocate an array of 5 integers
    int *arr = new int[5];

    // Takes user input
    cout << "Enter 5 integers: ";
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    // Prints the values
    cout << "You entered: ";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Deallocates memory using delete[]
    delete[] arr;

    return 0;
}
