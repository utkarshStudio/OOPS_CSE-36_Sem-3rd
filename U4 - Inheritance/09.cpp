#include<iostream>
using namespace std;

// Base class
class Grand{
    public:
    void granddisplay(){
        cout<<"Grand Display"<<endl;
    }
};

// Father inherits Grand privately
class Father : private Grand{
    public:
    void fatherdisplay(){
        cout<<"Father Display"<<endl;
        granddisplay();  // Calling Grand class function
    }
};

// Son inherits Father publicly
class Son : public Father{
    public:
    void sondisplay(){
        cout<<"Son Display"<<endl;
        fatherdisplay();  // Calling Father class function
    }
};

int main()
{
    Son s;  // Creating Son class object
    s.sondisplay();

    return 0;
}