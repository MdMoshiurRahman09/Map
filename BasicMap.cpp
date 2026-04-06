#include<bits/stdc++.h>
using namespace std;
int main()
{
    //learning github and commenting this line from github.
    map<string, int> m;
    m["Laptop"]=20;
    m["Keyboard"]=100;
    m["Monitor"]=50;
    m["Speaker"]=50;

    for(auto p: m)
    {
        cout<<p.first<<" "<<p.second<<endl;
    }

    cout<<m["Keyboard"]<<endl;

    return 0;
}
