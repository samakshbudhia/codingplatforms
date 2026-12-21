#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n,k;
        cin>>n>>k;
        int ar[n];
        for(int j=0;j<n;j++)
        {
            cin>>ar[j];
        }
        if(is_sorted(ar,ar+n) || k>1)
        {
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
 
 
    }
}