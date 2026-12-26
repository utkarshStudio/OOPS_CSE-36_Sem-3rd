#include<iostream>
using namespace std;

class Shape
{
    public:
    virtual void area()=0;
};

class Rectangle : public Shape
{
    int l,b;

    public:
    void getdata();
    void area();
};

void Rectangle :: getdata()
{
    cout<<"Enter length and breadth:";
    cin>>l>>b;
}

void Rectangle :: area()
{
    cout<<"Area of Rectangle = "<<l*b<<endl;
}

class Circle : public Shape
{
    int r;

    public:
    void getdata();
    void area();
};

void Circle :: getdata()
{
    cout<<"Enter radius:";
    cin>>r;
}

void Circle :: area()
{
    cout<<"Area of Circle = "<<3.14*r*r<<endl;
}

int main()
{
    Rectangle r;
    Circle c;

    r.getdata();
    r.area();

    c.getdata();
    c.area();

    return 0;
}