#include <iostream>
using namespace std;

class B;
class C;

class A
{
    int a;

public:
    void geta(int);
    void displayA();

    friend int sum(A, B, C);
};

class B
{
    int b;

public:
    void getb(int);
    void displayB();

    friend int sum(A, B, C);
};

class C
{
    int c;

public:
    void getc(int);
    void displayC();

    friend int sum(A, B, C);
};

void A::geta(int val)
{
    a = val;
}

void A::displayA()
{
    cout << a << endl;
}

void B::getb(int val)
{
    b = val;
}

void B::displayB()
{
    cout << b << endl;
}

void C::getc(int val)
{
    c = val;
}

void C::displayC()
{
    cout << c << endl;
}

int sum(A A1, B B1, C C1)
{
    int s = A1.a + B1.b + C1.c;
    return s;
}

int main()
{
    A A1;
    A1.geta(10);
    A1.displayA();

    B B1;
    B1.getb(20);
    B1.displayB();

    C C1;
    C1.getc(30);
    C1.displayC();

    int res = sum(A1, B1, C1);
    cout << res << endl;

    return 0;
}