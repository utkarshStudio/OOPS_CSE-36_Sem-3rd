#include<iostream>
using namespace std;

class A
{
    public:
    A(int x)
    {
        cout<<"Default Constructor of Base Class"<< endl << "Value of x : " <<  x << endl;
    }
};
class B:public A
{
    public:
    B():A(10)
    {
        cout<<"Default Constructor of Derived Class"<<endl;
    }
    void display() {
        cout << "Class B function" << endl;
    }
};

int main()
{
    B obj;
    return 0;
}