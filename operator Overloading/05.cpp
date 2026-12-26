#include<iostream>
using namespace std;

class Example{
    int a,b;
    public:
    Example(){
    }
    Example(int,int);
    Example sum(Example,Example);
    void display();
};

Example::Example(int x,int y){
    a=x;
    b=y;
}

Example Example::sum(Example E1,Example E2){
    Example E3;
    E3.a=E1.a+E2.a;
    E3.b=E1.b+E2.b;
    return E3;
}

void Example::display(){
    cout<<"a = "<<a<<", b = "<<b<<endl;
}

int main(){
    Example E1(10,20);
    Example E2(100,200);
    Example E3,E4;

    E3=E4.sum(E1,E2);

    cout<<"E1: ";
    E1.display();

    cout<<"E2: ";
    E2.display();

    cout<<"Sum: ";
    E3.display();

    return 0;
}