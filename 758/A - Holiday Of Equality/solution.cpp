#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n,s=0;
    int a[n];
    cin>>n;
    for (int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    sort(a,a+n);
    for (int i=0;i<n;i++)
    {
        s+=a[n-1]-a[i];
    }
    cout<<s;
}