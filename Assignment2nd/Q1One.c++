#include <iostream>
using namespace std;

class Box {
private:
    int length, width, height;
public:
    // Parameterized constructor
    Box(int l, int w, int h) {
        setDimensions(l, w, h);
    }

    // Function setDimensions(int, int, int) that uses this-> to distinguish between member variables and parameters
    void setDimensions(int length, int width, int height) {
        this->length = length;
        this->width = width;
        this->height = height;
    }

    // Function volume() to compute the volume
    int volume() {
        return length * width * height;
    }
};

int main() {
    // Demonstration:
    // Initialization using constructor
    Box box1(10, 20, 30);
    cout << "Volume of box1: " << box1.volume() << endl;

    // Assignment using setDimensions()
    box1.setDimensions(40, 50, 60);
    cout << "Volume of box1 after setDimensions: " << box1.volume() << endl;

    return 0;
}
// 1.2 Anser This 
/*
Why must initialization happen brfore assignment ?
Initialization happens before assignment because when an object is created, it needs initial values. Assignment is done after the object is already created. In C++, initialization is the process of giving an initial value to a variable when it is created, whereas assignment is the process of giving a new value to an already existing variable.
*/


/*
When is initialization preffered over assignment ?
Initialization is preferred over assignment when creating an object with specific initial values, especially for const members or when efficiency matters. Initialization is typically more efficient and sometimes necessary (like with const variables or references), whereas assignment is a separate step after initialization.
*/


