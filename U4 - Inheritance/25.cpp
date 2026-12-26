#include<iostream>
using namespace std;

class A
{
    public:
    A(){
        cout<<"Default Constructor of Base Class"<< endl;
    }
};
class B:public A
{
    public:
    void display() {
        cout << "Class B function" << endl;
    }
};

int main()
{
    B obj;
    obj.display();
    return 0;
}