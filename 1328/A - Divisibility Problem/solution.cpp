#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    int c=0;
    cin>>t;
    int a,b;
    for (int i=1;i<=t;i++)
    {
        cin>>a>>b;
        if(a%b==0)
        {
            cout<<0<<endl;
        }
        else{
            cout<<b-(a%b)<<endl;
        }
    }
}