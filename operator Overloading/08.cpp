#include <iostream>
using namespace std;

class Example {
    int a, b;

public:
    Example(){
    }
    Example(int, int);
    friend Example operator +(Example,Example);
    void display();
};

Example::Example(int x, int y) {
    a = x;
    b = y;
}
Example operator +(Example E1,Example E2) {
    Example result;
    result.a = E2.a + E1.a;
    result.b = E2.b + E1.b;
    return result;
}

void Example::display() {
    cout << "a = " << a << ", b = " << b << endl;
}

int main() {
    Example E3;

    Example E1(10, 20);
    Example E2(100, 200);

    E3 = E1 + E2;

    cout << "E1: ";
    E1.display();

    cout << "E2: ";
    E2.display();

    cout << "Sum: ";
    E3.display();

    return 0;
}