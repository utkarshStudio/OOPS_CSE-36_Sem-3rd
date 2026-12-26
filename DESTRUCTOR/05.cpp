#include <iostream>
using namespace std;

class Example {
    static int count;

public:
    Example() {
        count++;
        cout << "\nThe number of objects created: " << count;
    }

    ~Example() {
        cout << "\nThe number of objects deleted: " << count;
        count--;
    }
};

// Define the static data member
int Example::count;

int main() {
    Example E1, E2, E3;

    return 0;
}