#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    map<char, int> box;
    for(auto& c: s)
    {
        box[c]++;
    }
    int check=0;
    for(auto it: box)
    {
        if(it.second==2)
        {
            check++;
        }
    }
    if(check==2)
    {
        cout<<"Yes"<<endl;
    }
    else
    {
        cout<<"No"<<endl;
    }
    return 0;
}
