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
        for (int j=0;j<n;j++)
        {
            cin>>a[j];
        }
        if(a[0]!=a[1] && a[0]!=a[2])
        {
            cout<<1<<endl;
        }
       else if(a[1]!=a[0] && a[1]!=a[2] )
        {
            cout<<2<<endl;
        }
        else{
        for (int k=2;k<n;k++)
        {
            if(a[k]!=a[0])
            {
                cout<<k+1<<endl;
                break;
            }
        }
    }
}
}