#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int k,n,w;
    // wk is price , he has n dollar
    cin>>k>>n>>w;
    int sum=0;
    for (int i=1;i<=w;i++)
    {
        sum+=i*k;
    }
    if (sum<n)
    {
        cout<<"0";
    }
    else{
        cout<<(sum-n);
    }
}