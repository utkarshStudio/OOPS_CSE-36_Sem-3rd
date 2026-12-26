#include <iostream>
using namespace std;

class Example {
    int a, b;

public:
    Example(){
    }
    Example(int, int);
    Example sum(Example);
    void display();
};

Example::Example(int x, int y) {
    a = x;
    b = y;
}

Example Example::sum(Example E1) {
    Example result;
    result.a = a + E1.a;
    result.b = b + E1.b;
    return result;
}

void Example::display() {
    cout << "a = " << a << ", b = " << b << endl;
}

int main() {
    Example E3;

    Example E1(10, 20);
    Example E2(30, 40);

    E3 = E1.sum(E2);

    cout << "E1: ";
    E1.display();

    cout << "E2: ";
    E2.display();

    cout << "Sum: ";
    E3.display();

    return 0;
}