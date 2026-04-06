#include<bits/stdc++.h>
using namespace std;
int main()
{
    int q,k;
    cin>>q>>k;
    map<string, long long> cost;
    string name;
    long long taka;
    for(int i=0; i<q; i++)
    {
        cin>>name>>taka;
        cost[name]+=taka;
    }
    vector<long long>vec;
    for(auto &val: cost)
    {
        long long input=val.second;
        vec.push_back(input);
    }
    long long ans=0;
    sort(vec.rbegin(), vec.rend());
    for(int i=0; i<k&&i<vec.size(); i++)
    {
        ans+=vec[i];
    }
    cout<<ans<<endl;

    return 0;
}
