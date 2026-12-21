#include<iostream>
using namespace std;

class A{
    public:
        int a;
};

class B1 : public A{
    public:
        int b1;
};

class B2 : public A{
    public:
        int b2;
};

class C : public B1, public B2{
    public:
        int c;
};

int main(){
    C obj;

    cout<<"Size of C : "<<sizeof(obj)<<endl;

    // obj.a = 100;

    obj.B1::a = 100;
    obj.B2::a = 200;

    cout<<obj.B1::a<<endl;
    cout<<obj.B2::a<<endl;

    return 0;
}