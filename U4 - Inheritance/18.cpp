#include<iostream>
using namespace std;

class Test{
    public:
        static int x;
};

int Test::x = 10;

int main(){
    Test T;

    cout<<"Value of x : "<<Test::x<<endl;
    cout<<"Size of object : "<<sizeof(T)<<endl;

    return 0;
}