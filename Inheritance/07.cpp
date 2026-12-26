
#include<iostream>
using namespace std;

class Outer {
    public:
    class Inner{
        private:
        int x;
        public:
        Inner(){
            x = 100;
        }
        int getX(){
            return x;
        }
    };
    void display() {
        Inner obj;
        cout << obj.getX() << endl;
    }
};

int main() {
    Outer O1;
    O1.display();
}
