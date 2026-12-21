#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t,n;
    cin>>t;
    int p=1;
    for(int k=1;k<=t;k++)
    {
        cin>>n;
        int a[n];
    for (int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    sort(a,a+n);
    for(int j=1;j<n;j++)
    {
        p*=a[j];
    }
    p*=((a[0])+1);
    cout<<p<<endl;
    p=1;
}
}