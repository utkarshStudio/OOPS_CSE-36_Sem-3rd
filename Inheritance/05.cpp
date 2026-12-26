
#include<iostream>
using namespace std;

class Outer{
    private:
    class Inner{
        public:
        void show();
    };

    public:
    void show();
};

void Outer::Inner::show(){
        cout<<"Private Nested Class"<<endl;
    }

void Outer::show(){
        Inner obj;
        obj.show();
    }

int main(){
    Outer obj;
    obj.show();
    return 0;
}
