#include<iostream>
using namespace std;

class A{
    public:
    virtual void display()=0;
};

class B : public A{
    public:
    void display(){
        cout<<"Derived B"<<endl;
    }
};

int main()
{
    A *ptr;
    B obj;

    ptr = &obj;
    ptr->display();
    obj.display();

    return 0;
}