#include <bits/stdc++.h>
#include <set>
using namespace std;
 
int main()
{
    int n;
    cin>>n;
    set<char> a;
    int p;
    cin>>p;
    for (int i=1;i<=p;i++)
    {
        int x;
        cin>>x;
        a.insert(x);
    }
    int q;
    cin>>q;
    for (int j=1;j<=q;j++)
    {
        int z;
        cin>>z;
        a.insert(z);
    }
    if(a.size()==n)
    {
        cout<<"I become the guy.";
 
    }
    else{
        cout<<"Oh, my keyboard!";
 
    }
}