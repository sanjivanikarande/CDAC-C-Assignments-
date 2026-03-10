#include <iostream>
using namespace std;
#include <cstdlib>

int main() {
    // Uses malloc to allocate an array of 5 integers
    int *arr = (int *)malloc(5 * sizeof(int));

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

    // Deallocates memory using free
    free(arr);

    return 0;
}

// Q4.3 Explain
/*
Let's solve Q4.3 😊

### Q4.3 Explain:
Why constructors are not called when using malloc:
`malloc` only allocates memory; it doesn't call constructors. It's a C function that doesn't understand C++ objects.

Why new is preferred in C++:
`new` is preferred because it allocates memory and calls the constructor, ensuring proper object initialization.

Difference in return types and initialization:
`new` returns a pointer to the allocated type and initializes objects by calling constructors. `malloc` returns a `void*` and doesn't initialize objects.

Why malloc cannot initialize complex types:
`malloc` can't call constructors, so it can't properly initialize complex C++ types (objects).
*/