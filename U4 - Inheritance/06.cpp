
#include<iostream>
using namespace std;

class Person
{
    private:
        void showPrivatePerson()
        {
            cout<<"Private Person"<<endl;
        }

    protected:
        void showProtectedPerson()
        {
            cout<<"Protected Person"<<endl;
        }

    public:
        void showPublicPerson()
        {
            cout<<"Public Person"<<endl;
        }

        void displayPrivatePerson()
        {
            showPrivatePerson();
        }
};

class Student : protected Person
{
    private:
        void showPrivateStudent()
        {
            cout<<"Private Student"<<endl;
        }

    protected:
        void showProtectedStudent()
        {
            cout<<"Protected Student"<<endl;
        }

    public:
        void showPublicStudent()
        {
            cout<<"Public Student"<<endl;
        }

        void display()
        {   
            displayPrivatePerson();
            showPublicPerson();
            showProtectedPerson();

            showProtectedStudent();
            showPrivateStudent();
        }
};

int main()
{
    Student s;

    s.showPublicStudent();

    s.display();
    return 0;
}
