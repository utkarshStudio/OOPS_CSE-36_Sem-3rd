#include<iostream>
using namespace std;

class Base1 {
    public:
    int a;
    void display(){
cout << "Base 1 Display" << endl;
    }
};

class Base2 {
    public:
    int a;
    void display(){
cout << "Base 2 Display" << endl;
    }
};

class Child : virtual public Base1, virtual public Base2{
    public:
    int a;
    void display() {
        cout << "Child Show" << endl;
    }

};

int main() {
    Child C1;
    C1.a = 10;
    
    C1.display();
    C1.Base2::display();
    C1.Base1::display();
}