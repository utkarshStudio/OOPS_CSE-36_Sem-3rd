#include<iostream>
using namespace std;

class A{
    private:
    void getdata();
    public:
    void show(){
        cout<<"show method"<<endl;
        getdata();
    }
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

    B1.show();
    B1.display();
    // B1.getdata();

    return 0;
}
