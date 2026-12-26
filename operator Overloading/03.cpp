#include <iostream>
using namespace std;

class Example {
    int a, b;

public:
    Example();
    Example(int, int);
    void display();
    Example sum(Example&);
};

Example::Example() {
    a = 0;
    b = 0;
}

Example::Example(int x, int y) {
    a = x;
    b = y;
}

Example Example::sum(Example& E1) {
    Example result;
    result.a = a + E1.a;
    result.b = b + E1.b;
    return result;
}

void Example::display() {
    cout << a << " " << b << endl;
}

int main() {
    Example E1(10, 20);
    Example E2(100, 200);
    Example E3(0,0);
    E3 = E1.sum(E2);

    E1.display();
    E2.display();
    E3.display();

    return 0;
}