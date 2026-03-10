#include <iostream>
using namespace std;

int main() {
    int var = 10;

    // Create a pointer pointing to the variable
    int *ptr = &var;

    // Create a reference to the same variable
    int &ref = var;

    // Modify the value using pointer and reference
    *ptr = 20;
    cout << "After modifying through pointer: var = " << var << endl;

    ref = 30;
    cout << "After modifying through reference: var = " << var << endl;

    return 0;
}


// Q3.2 Explain 

/*
### Q3.2 Explain:
Two differences between pointer and reference:
1. A pointer can be reassigned to point to different variables, but a reference cannot be reassigned.
2. A pointer can be NULL, but a reference must always refer to a valid variable.

Why references cannot be reseated but pointers can:
References are bound to a variable at initialization and cannot be changed to refer to another variable.

Why references cannot be NULL:
References must refer to a valid variable; they cannot be NULL because they are aliases for existing variables.
*/