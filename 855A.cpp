#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string s;
    map<string, int>List;

    for(int i=0; i<n; i++)
    {
        cin>>s;
        List[s]++;

        if(List[s]<=1)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
        }
    }
    return 0;
}
