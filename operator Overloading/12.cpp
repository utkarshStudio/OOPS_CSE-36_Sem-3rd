#include <iostream>
using namespace std;

class Example {
    int a;

public:
    Example(int);
    friend Example operator ++(Example );
    void display();
};

Example::Example(int x) {
    a = x;
}

Example operator ++(Example E1) {
    ++E1.a;
    return E1;
}

void Example::display() {
    cout << "a = " << a << endl;
}

int main() {
    Example E1(10);
    Example E2(0);

    cout<<"Before Pre Increment :"<<endl;
    cout << "E1: ";
    E1.display();
    cout << "E2: ";
    E2.display();

    E2 = ++E1;
    cout<<"After Pre Increment :"<<endl;
    cout << "E1: ";
    E1.display();
    cout << "E2: ";
    E2.display();

    return 0;
}
