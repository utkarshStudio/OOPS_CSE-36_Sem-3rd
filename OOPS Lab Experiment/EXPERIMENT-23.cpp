// Experiment No. 23
// Implement STL algorithms such as sort() and find() to perform operations on collections.

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    vector<int> v;

    v.push_back(40);
    v.push_back(10);
    v.push_back(30);
    v.push_back(20);

    sort(v.begin(),v.end());

    cout<<"Sorted Elements:"<<endl;

    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }

    cout<<endl;

    vector<int>::iterator it;

    it=find(v.begin(),v.end(),30);

    if(it!=v.end())
    {
        cout<<"Element Found"<<endl;
    }
    else
    {
        cout<<"Element Not Found"<<endl;
    }

    return 0;
}

// Output:-

// Sorted Elements:
// 10 20 30 40
// Element Found