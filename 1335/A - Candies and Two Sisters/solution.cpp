#include <bits/stdc++.h>
#include <set>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for (int i=1;i<=t;i++)
    {
        long long a;
        cin>>a;
        if(a<=2)
        {cout<<0<<endl;}
        else if(a%2==0)
        {
            cout<<((a/2)-1)<<endl;
        }
        else 
        {
            cout<<(a/2)<<endl;
        }
    }
}