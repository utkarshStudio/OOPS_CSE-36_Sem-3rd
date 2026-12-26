#include<iostream>
using namespace std;

class Teacher
{
    string name;
    static int count;
    int salary, Id;

public:
    void getdata(string, int, int);
    void show();
    static void countData();
};

int Teacher::count=0;

void Teacher::getdata(string n, int s, int i)
{
    name=n;
    salary=s;
    Id=i;
    count++;
}

void Teacher::show()
{
    cout<<name<<" ";
    cout<<salary<<" ";
    cout<<Id<<endl;
}

void Teacher::countData()
{
    cout<<"Total Teachers: "<<count<<endl;
}

int main()
{
    Teacher T, y;

    T.getdata("Arvind Kharwal",80000,291);
    y.getdata("Umang chor",800,91);

    T.show();
    y.show();

    Teacher::countData();

    return 0;
}