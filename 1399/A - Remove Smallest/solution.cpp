#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        int a[n];
        
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        sort(a,a+n);
        int d=0;
        for(int j=0;j<n-1;j++)
        {
        if((a[j+1]-a[j])>1)
        {
            d++;
            cout<<"NO"<<endl;
            break;
        }
    }
    if(d==0)
    {
        cout<<"YES"<<endl;
    }
 
}
        
    }