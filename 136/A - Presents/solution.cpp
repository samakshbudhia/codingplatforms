#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    int a[t];
    int b[t];
    for(int i=0;i<t;i++)
    {
        int x;
        cin>>x;
        a[i]=x;
        for(int j=0;j<t;j++)
        {
            b[x-1]=i+1;
        }
    }
    for(int k=0;k<t;k++)
        {
            cout<<b[k]<<" ";
        }
    
}