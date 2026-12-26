#include<iostream>
using namespace std;

class Example{
    int a, b;

public:
    Example();
    Example(Example &);
    Example(int, int);
    void display();
};

// Default Constructor
Example::Example(){
    cout << "Enter Number: ";
    cin >> a >> b;
}

// Copy Constructor
Example::Example(Example &E){
    a = E.a;
    b = E.b;
}

// Parameterized Constructor
Example::Example(int x, int y){
    a = x;
    b = y;
}

// Display Function
void Example::display(){
    cout << a << " " << b << endl;
}

int main(){

    Example E1;
    E1.display();

    Example E2(343, 232);
    E2.display();

    Example E3(E1);
    E3.display();

    Example E4(E2);
    E4.display();

    return 0;
}