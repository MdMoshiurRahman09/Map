#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;

    map<string, int> database;
    string name;
    for(int i=0; i<n; i++)
    {
        cin>>name;
        database[name]++;
        if(database[name]==1)
        {
            cout<<"OK"<<endl;
        }
        else
        {
            cout<<name<<database[name]-1<<endl;
        }
    }
    return 0;

}
