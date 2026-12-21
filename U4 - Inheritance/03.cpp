#include <iostream>
using namespace std;

class Person {
public:
    void display() {
        cout << "Person";
    }
};

class Student : private Person {
public:
    void show() {
        display();  // Allowed inside Student
    }
};

int main() {
    Student s;

    s.show();       // Allowed
    // s.display();  // Error: display() is private in Student

    return 0;
}