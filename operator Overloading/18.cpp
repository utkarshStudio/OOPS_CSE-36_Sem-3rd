#include<iostream>
using namespace std;
class Example{
    int a;
    public:
    Example(int);
    operator int();
};
Example::Example(int x){
    a = x;
}
Example::operator int(){
    return a;
}
int main(){
    Example E(10);
    int r;
    r = E;
    cout<<"r = "<<r<<endl;
    return 0;
}

#include<iostream>
using namespace std;
class Example{
    int a;
    public:
    Example(double);
    operator double();
};
Example::Example(double x){
    a = x;
}
Example::operator double(){
    return a;
}
int main(){
    Example E(10035);
    double r;
    r = E;
    cout<<"r = "<<r<<endl;
    return 0;
}