// Experiment No. 22
// Design a program using STL map or set to manage key-value data efficiently.

#include<iostream>
#include<map>
using namespace std;

int main()
{
    map<int,string> m;

    m[101]="Utkarsh";
    m[102]="Rahul";
    m[103]="Aman";

    cout<<"Student Details:"<<endl;

    map<int,string>::iterator it;

    for(it=m.begin();it!=m.end();it++)
    {
        cout<<it->first<<" "<<it->second<<endl;
    }

    return 0;
}

// Output:-

// Student Details:
// 101 Utkarsh
// 102 Rahul
// 103 Aman