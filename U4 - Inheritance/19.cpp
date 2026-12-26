#include<iostream>
using namespace std;

class Father{
    public:
        virtual void vehicle(){
            cout<<"Scooter"<<endl;
        }
};

class Son : public Father{
    public:
        void vehicle(){
            cout<<"Bike"<<endl;
        }
};

int main(){
    Father F;
    Son S;

    F.vehicle();
    S.vehicle();
    S.Father::vehicle();

    return 0;
}