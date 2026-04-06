#include<bits/stdc++.h>
using namespace std;
int main()
{
    cout<<"Adding a new file to the github using push"<<endl;
    map<string, int> github;
    github["Moshiur"]=1;
    github["Naeem"]=2;
    github["Sohan"]=3;
    github["Moshiur"]++;
    cout<<"Students and their collections of watches: "<<endl;
    for(auto &it: github)
        {
            cout<<it.first<<" : "<<it.second<<endl;
        }

        return 0;
}
