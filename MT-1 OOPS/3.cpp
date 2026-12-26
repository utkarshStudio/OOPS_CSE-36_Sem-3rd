#include<iostream>
using namespace std;

class B;
class A{
    int a;
    public:
    void getA(int);
    friend void compare(A,B);
};

void A :: getA(int m){
    a = m;
}

class B{
    int x;
    public:
    void getB(int);
    friend void compare(A,B);
};

void B :: getB(int n){
    x = n;
}

void compare(A obj1,B obj2){
    if(obj1.a > obj2.x)
        cout<<" Object of A is greater";
    else if(obj1.a < obj2.x)
        cout<<"Object of B is greater";
    else
        cout<<"Both Objects are equal";
}

int main(){
    A obj1;
    B obj2;

    obj1.getA(20);
    obj2.getB(100);

    compare(obj1,obj2);

    return 0;
}
