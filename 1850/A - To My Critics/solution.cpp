#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for (int i=1;i<=t;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        if((a+b)>=10 || (b+c)>=10 || (c+a)>=10)
        {
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}