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
        if(n%4!=0)
        cout<<"NO"<<endl;
        else
        {
            cout<<"YES"<<endl;
            for(int j=1;j<=n/2;j++)
            {
                cout<<j*2<<" ";
            }
            for(int j=1;j<=n/2-1;j++)
            {
                cout<<j*2-1<<" ";
            }
            cout<<n+(n/2-1)<<endl;
 
        }
    }
}