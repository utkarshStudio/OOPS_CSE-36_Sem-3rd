
#include<iostream>
using namespace std;

class Outer{
    private:
    class Inner{
        public:
        void show(){
            cout<<"Private Nested Class"<<endl;
        }
    };

    public:
    void show(){
        Inner obj;
        obj.show();
    }
};

int main(){
    Outer obj;
    obj.show();
    return 0;
}
