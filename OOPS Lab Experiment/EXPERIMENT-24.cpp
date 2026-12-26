// Experiment No. 24
// Develop a program using lambda expressions to customize sorting or filtering operations.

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

    sort(v.begin(),v.end(),[](int a,int b)
    {
        return a>b;
    });

    cout<<"Descending Order:"<<endl;

    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }

    cout<<endl;

    return 0;
}

// Output:-

// Descending Order:
// 40 30 20 10