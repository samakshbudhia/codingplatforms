#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    int a[t];
    int x=0,y=101;
    int c=0;
    int max=0,min=0;
    for(int i=0;i<t;i++)
    {
        cin>>a[i];
        if(a[i]>x)
        {x=a[i];
        max=i;}
        if(a[i]<=y)
        {y=a[i];
        min=i;}
    }
    for(int i=0;i<t;i++)
    {
        if(a[i]==x)
        {
            c+=i;
            break;
        }
    }
    for(int i=t-1;i>=0;i--)
    {
        if(a[i]==y)
        {
            c+=(t-1-i);
            break;
        }
    }
    if (max > min) {
    c--;}
    cout<<c;
}