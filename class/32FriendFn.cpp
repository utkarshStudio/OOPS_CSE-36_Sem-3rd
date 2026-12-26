#include<iostream>
using namespace std;

class Circle;
class Rectangle
{
    int l,b;

public:
    void getlb(int,int);
    friend void compare(Circle,Rectangle);
};

class Circle
{
    int r;

public:
    void getr(int);
    friend void compare(Circle,Rectangle);
};

void Rectangle::getlb(int x,int y)
{
    l=x;
    b=y;
}

void Circle::getr(int x)
{
    r=x;
}

void compare(Circle C,Rectangle R)
{
    float s1=3.14*C.r*C.r;
    float s2=R.l*R.b;

    cout<<"area of circle : "<<s1<<endl;
    cout<<"area of rectangle : "<<s2<<endl;

    if(s1>s2)
        cout<<"Circle"<<endl;
    else
        cout<<"Rectangle"<<endl;
}

int main()
{
    Circle C1;
    Rectangle R1;
    C1.getr(10);
    R1.getlb(15,20);
    compare(C1,R1);


    return 0;
}