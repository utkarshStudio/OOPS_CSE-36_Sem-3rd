// Experiment No. 21
// Write a program using STL vector and iterators to store and process a list of elements.

#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int> v;
    vector<int>::iterator it;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);

    cout<<"Vector Elements:"<<endl;

    for(it=v.begin();it!=v.end();it++)
    {
        cout<<*it<<" ";
    }

    cout<<endl;

    cout<<"Size = "<<v.size()<<endl;

    return 0;
}

// Output:-

// Vector Elements:
// 10 20 30 40
// Size = 4