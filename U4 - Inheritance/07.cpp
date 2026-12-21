
#include<iostream>
using namespace std;

class Base
{
    int a;

    public:
    int b;

    void get_ab()
    {
        cin>>a>>b;
    }

    int get_a()
    {
        return a;
    }

    void show()
    {
        cout<<a<<endl;
        cout<<b<<endl;
    }
};

class Derived : public Base
{
    int c;

    public:
    void mul()
    {
        c = get_a() * b;
    }

    void display()
    {
        cout<<c<<endl;
    }
};

int main()
{
    Derived D;

    D.get_ab();
    D.mul();
    D.show();
    D.display();

    return 0;
}
