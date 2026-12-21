#include<iostream>
using namespace std;

class Student{
    protected:
        int rno;
    public:
        void get_number(int a){
            rno = a;
        }
        void put_number(){
            cout<<"Roll No. : "<<rno<<endl;
        }
};

class Test : public Student{
    protected:
        float sub1, sub2;
    public:
        void get_marks(float x, float y){
            sub1 = x;
            sub2 = y;
        }
        void put_marks(){
            cout<<"Subject 1 Marks : "<<sub1<<endl;
            cout<<"Subject 2 Marks : "<<sub2<<endl;
        }
};

class Sports{
    protected:
        float score;
    public:
        void get_score(float s){
            score = s;
        }
        void put_score(){
            cout<<"Sports Score : "<<score<<endl;
        }
};

class Result : public Test, public Sports{
    float total;
    public:
        void display(){
            total = sub1 + sub2 + score;
            put_number();
            put_marks();
            put_score();
            cout<<"Total Score : "<<total<<endl;
        }
};

int main(){
    Result r;

    r.get_number(101);
    r.get_marks(85, 90);
    r.get_score(95);

    r.display();

    return 0;
}