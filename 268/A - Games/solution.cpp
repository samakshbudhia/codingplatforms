#include <bits/stdc++.h>
#include <set>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    int h[t];
    int a[t];
    int c=0;
    for(int i=0;i<t;i++)
    {
        cin>>h[i]>>a[i];
    }
    for(int k=0;k<t;k++)
    {
        for(int j=0;j<t;j++)
        {
            if(k!=j && h[k]==a[j])
            {
                c++;
            }
        }
    }
    cout<<c;
}