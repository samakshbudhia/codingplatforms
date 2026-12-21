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
        int ar[n];
        int sum=0;
        for(int j=0;j<n;j++)
        {
            cin>>ar[j];
            sum+=ar[j];
 
        }
    
    if(sum%2==0)cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
    }
 
}