// Design a program to overload binary op. for a user defined class ie. complex numbers
// leave 9 10 13 in lab 

#include <iostream>
using namespace std;

class Example {
    int r, i;

public:
    Example() {
    }

    Example(int, int);
    Example operator+(Example);
    void display();
};

Example::Example(int x, int y) {
    r = x;
    i = y;
}

Example Example::operator+(Example E1) {
    Example result;
    result.r = r + E1.r;
    result.i = i + E1.i;
    return result;
}

void Example::display() {
    cout << r << " + " << i << "i" << endl;
}

int main() {
    Example E3;

    Example E1(10, 20);
    Example E2(30, 40);

    E3 = E1 + E2;

    cout << "E1: ";
    E1.display();

    cout << "E2: ";
    E2.display();

    cout << "Sum: ";
    E3.display();

    return 0;
}
