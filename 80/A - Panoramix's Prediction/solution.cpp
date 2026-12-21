#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n,t;
    cin>>n>>t;
    bool b=true;
    
    for(int i=n+1;i<=t;i++)
    {
        int c=0;
        for(int j=1;j<=i;j++)
        {
            if(i%j==0)
            c++;
        }
        if(c==2)
        {
            if(i==t)
            {
                b=false;
                break;
            }
            else
            {
                b=true;
                break;
            }
        }
 
    }
    if(b==true)
    cout<<"NO"<<endl;
    else
    cout<<"YES"<<endl;
}