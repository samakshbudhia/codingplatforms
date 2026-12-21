#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int a,b,d=0;
    cin>>a>>b;
    int c[a];
    for(int i=0;i<a;i++)
    {
        cin>>c[i];
    }
    for (int k=0;k<a;k++)
    {if ((c[k]>=c[b-1])&&(c[k]>0))d++;
    }
    cout<<d;
}