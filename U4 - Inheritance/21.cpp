#include<iostream>
using namespace std;

class A{
    public:
        void f1(){
            cout<<"Function 1 from Class A"<<endl;
        }

        void f2(){
            cout<<"Function 2 from Class A"<<endl;
        }
};

class B : public A{
    public:
        // void f1(){      //method overriding
        //     cout<<"Function 1 from Class B"<<endl;
        // }
        void f2(int x){ //method hiding coz signs changed
            cout<<"The Function 2 from Class B"<<endl;
            cout<<"The value of x : "<<x<<endl;
        }
};

int main(){
    A obj1;
    B obj2;

    obj1.f1();
    obj1.f2();

    obj2.f1();
    obj2.f2(5);
    // obj2.f2(); // error coz of method hiding

    obj2.A::f1();

    return 0;
}