#include <iostream>
using namespace std;

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

void swapByAddress(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void swapByReference(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;

    cout << "Before swap: x = " << x << ", y = " << y << endl;

    swapByValue(x, y);
    cout << "After swapByValue: x = " << x << ", y = " << y << endl;

    swapByAddress(&x, &y);
    cout << "After swapByAddress: x = " << x << ", y = " << y << endl;

    swapByReference(x, y);
    cout << "After swapByReference: x = " << x << ", y = " << y << endl;

    return 0;
}


//2.2 Answer this :

/*
Explain how reference variables act as aliases and how that affects swapByReference():
Reference variables are aliases for other variables. In `swapByReference(int &a, int &b)`, `a` and `b` are aliases for the original variables passed to the function. Changes to `a` and `b` inside the function affect the original variables because they are the same variables, just referenced by different names. This allows `swapByReference` to swap the values of the original variables.
*/