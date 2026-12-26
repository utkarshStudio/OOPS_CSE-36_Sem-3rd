#include<iostream>
using namespace std;

class A{
    public:
    virtual void display()=0;
    void show(){
        cout<<"Show Function in Class A"<<endl;
    }
};

class B : public A{
    public:
    void display(){
        cout<<"Derived B"<<endl;
    }
};

int main()
{
    B obj;
    obj.display();
    obj.show();
    return 0;

}