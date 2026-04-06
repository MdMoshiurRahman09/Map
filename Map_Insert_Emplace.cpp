#include<bits/stdc++.h>
using namespace std;
int main()
{
    map<string, int> Reg;

    Reg["Moshiur"]=1;

    Reg.insert({"Nayeem", 2});
    Reg.emplace("Sohan", 3);

    for(auto p: Reg)
    {
        cout<<p.first<<" "<<p.second<<endl;
    }

    cout<<"Count : "<<Reg.count("Moshiur")<<endl;//Returns how many Moshiur key have.

    cout<<"Roll number of Moshiur is : "<<Reg["Moshiur"]<<endl;//Returns the value that key Moshiur contains.

    return 0;
}
