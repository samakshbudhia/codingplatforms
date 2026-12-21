#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n,x;
        cin>>n>>x;
        int a[n];
        for(int j=0;j<n;j++)
        {
            cin>>a[j];
        }
        int maxdiff=a[0];
        for(int k=0;k<n-1;k++)
        {
            if(a[k+1]-a[k]>maxdiff)
            {
                maxdiff=a[k+1]-a[k];
            }
        }
        if((x-a[n-1])*2>maxdiff)
        {
            maxdiff=(x-a[n-1])*2;
        }
        cout<<maxdiff<<endl;
    }
}