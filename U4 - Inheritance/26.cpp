
#include<iostream>
using namespace std;

class Example{
    int a,b;
    public:
    Example(){
        cout<<"Default Constructor of base class "<<endl;
        a = 0;
        b = 0;
    }

    Example(int x,int y){
        cout<<"Parametrized Constructor of base class "<<endl;
        a = x;
        b = y;
    }

    void display(){
        cout<<a<<" "<<b<<endl;
    }
};

class Sample : public Example{
    int c,d;
    public:
    Sample(){
        cout<<"Default Constructor of derived class "<<endl;
        c = 0;
        d = 0;
    }

    Sample(int x,int y){
        cout<<"Parametrized Constructor of derived class "<<endl;
        c = x;
        d = y;
    }

    void show(){
        display();
        cout<<c<<" "<<d<<endl;
    }
};

int main()
{
    Sample S1(4,5);
    S1.show();

    return 0;
}
