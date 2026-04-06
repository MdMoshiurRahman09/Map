#include<bits/stdc++.h>
using namespace std;
int main()
{
   vector<int> arr={1,2,3,4,5,6,1,2,3,4,5,6,1,5,2,1,2,3,2,3,2,3,1,6,1};

   map<int, int> mpp;
   for(int i=0; i<arr.size(); i++)
   {
       mpp[arr[i]]++;
   }

   for(auto it: mpp)
   {
       cout<<it.first<< "->"<<it.second<<endl;

   }

   int n;
   cin>>n;
   while(n--)
   {
       int num;
       cin>>num;
       cout<<mpp[num]<<endl;

   }
   return 0;
}
