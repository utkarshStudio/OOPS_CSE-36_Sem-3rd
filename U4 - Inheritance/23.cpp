#include<iostream>
using namespace std;

class A
{
    public:
    A(int x)
    {
        cout<<"Default Constructor of Base Class"<< x << endl;
    }
};
class B:public A
{
    public:
    B()
    {
        cout<<"Default Constructor of Derived Class"<<endl;
    }
};

int main()
{
    B obj;
    return 0;
}