#include<iostream>
using namespace std;

class A{
    public:
    void getdata();
};

class B : public A{
    public:
    void display();
};

void A :: getdata(){
    cout<<"This is getdata function of class A"<<endl;
}

void B :: display(){
    cout<<"This is display function of class B"<<endl;
}

int main(){
    B B1;

    B1.getdata();
    B1.display();
    B1.getdata();

    return 0;
}
