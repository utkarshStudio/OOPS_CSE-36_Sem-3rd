#include<iostream>
using namespace std;
class Outer{
    public:
    class Inner{
        private :
        int x;
        public:
        Inner(){
            x = 100;
        }
    };
    void display(){
        Inner obj;
        cout<<obj.x<<endl;
    }
};
int main(){
    outer o1;
    o1.diaplay();
}