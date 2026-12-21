#include<iostream>
using namespace std;

class Student{
    protected:
        int r;
    public:
        void get_number(int);
        void put_number();
};

void Student::get_number(int x){
    r = x;
}

void Student::put_number(){
    cout<<"The roll no is "<<r<<endl;
}

class Test : public Student{
    protected:
        int sub1, sub2;
    public:
        void getmarks(int, int);
        void putmarks();
};

void Test::getmarks(int s1, int s2){
    sub1 = s1;
    sub2 = s2;
}

void Test::putmarks(){
    cout<<sub1<<endl;
    cout<<sub2<<endl;
}

class Result : public Test{
    int total;
    public:
        void display();
};

void Result::display(){
    total = sub1 + sub2;
    cout<<"The total marks: "<<total<<endl;
}

int main(){
    Result obj;

    obj.get_number(101);
    obj.getmarks(85, 90);

    obj.put_number();
    obj.putmarks();
    obj.display();

    
}