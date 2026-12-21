#include<iostream>
using namespace std;

class A{
    public:
        int a;
};

class B1 : virtual public A{
    public:
        int b1;
};

class B2 : virtual public A{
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

    obj.a = 100;

    cout<<obj.a<<endl;

    return 0;
}