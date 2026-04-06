#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int num;
    map<int, int> box;
    for(int i=0;i<n;i++)
    {
        cin>>num;
        box[num]++;
    }
    int ans=0;
    for(auto it: box)
    {
        if(it.first==it.second)
        {
            continue;
        }
        else if(it.first>it.second)
        {
            ans+=it.second;
        }
        else
        {
            ans=ans+(it.second-it.first);
        }
    }
    cout<<ans<<endl;
    return 0;
}
