
#include <iostream>
using namespace std;

class Example {
    int r, i;

public:
    Example() {
    }

    Example(int, int);
    friend Example operator+(Example, Example);
    void display();
};

Example::Example(int x, int y) {
    r = x;
    i = y;
}

Example operator+(Example E1, Example E2) {
    Example result;
    result.r = E1.r + E2.r;
    result.i = E1.i + E2.i;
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
