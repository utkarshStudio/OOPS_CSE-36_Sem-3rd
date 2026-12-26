#include <iostream>
using namespace std;

class Example {
    int a;

public:
    Example(int);
    friend Example operator-(Example);
    void display();
};

Example::Example(int x) {
    a = x;
}

Example operator-(Example E1) {
    Example result(0);
    result.a = -E1.a;
    return result;
}

void Example::display() {
    cout << "a = " << a << endl;
}

int main() {
    Example E1(10);
    Example E2(0);

    E2 = -E1;

    cout << "E1: ";
    E1.display();

    cout << "E2: ";
    E2.display();

    return 0;
}
