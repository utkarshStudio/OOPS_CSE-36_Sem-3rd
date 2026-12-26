// 1. Introduction to Inheritance

#include<iostream>
using namespace std;

class A{
    public:
    void getdata();
};

class C : public A{
    public:
    void display();
};

void A :: getdata(){
    cout<<"Hello, this is getdata function"<<endl;
}

void C :: display(){
    cout<<"Hello, this is display function"<<endl;
}

int main(){
    A A1;
    A1.getdata();

    C C1;
    C1.getdata();
    C1.display();
}


// 2. Dynamic Objects

#include<iostream>
using namespace std;

class Example{
    public:
    int rollNo;
    void display();
};

void Example :: display(){
    cout<<"The RollNo: "<<rollNo<<endl;
}

int main(){
    Example *ptr = new Example;
    ptr->rollNo = 101;
    ptr->display();

    (*ptr).display();

    delete ptr;
}


// 3. Dynamic Objects Using Constructor

#include<iostream>
using namespace std;

class Example{
    int rollNo;
    public:
    Example(int x){
        rollNo = x;
    }
    void display();
};

void Example :: display(){
    cout<<"The RollNo: "<<rollNo<<endl;
}

int main(){
    Example *ptr = new Example(101);

    ptr->display();
    (*ptr).display();

    delete ptr;
}


// 4. Dynamic Memory Allocation Using Constructor and Destructor

#include<iostream>
using namespace std;

class Test{
    public:
    Test(){
        cout<<"Constructor Called"<<endl;
    }

    ~Test(){
        cout<<"Destructor Called"<<endl;
    }
};

int main(){
    Test *ptr = new Test();
    delete ptr;
}


// 5. Pointer to Object

#include<iostream>
using namespace std;

class Example{
    int a;
    public:
    Example(int);
    void display();
};

Example :: Example(int x){
    a = x;
}

void Example :: display(){
    cout<<"The value of a : "<<a<<endl;
}

int main(){
    Example E(10);
    E.display();

    Example *ptr = &E;
    cout<<ptr<<endl;
    ptr->display();

    (*ptr).display();
}


// 6. Temporary Code Runner File

// A1.getdata();