#include <iostream>
using namespace std; 

class Example {
    static int count;
public:
    Example();
    ~Example();
};

Example::Example() {
    count++;
    cout << "Object created: " << count << endl;
}

Example::~Example() {
    cout << "Object deleted: " << count << endl;
    count--;
}

int Example::count;

int main() {
        Example E1,E2,E3;
    return 0;
}