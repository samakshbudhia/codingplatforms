#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for(int i=1;i<=t;i++)
    {
        int n,a,b;
        cin>>n>>a>>b;
        int x=n/2;
        if(b<(2*a))
        cout<<(x*b)+((n%2)*a)<<endl;
        else
        cout<<n*a<<endl;
    }
}