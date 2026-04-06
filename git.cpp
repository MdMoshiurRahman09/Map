#include<bits/stdc++.h>
using namespace std;
int main()
{
    cout<<"Adding a new file to the github using push"<<endl;
    map<string, int> github;
    github["Moshiur"]=1;
    github["Naeem"]=2;
    github["Sohan"]=3;

    for(auto &it: github)
        {
            cout<<it.first<<" : "<<it.second<<endl;
        }

        return 0;
}
