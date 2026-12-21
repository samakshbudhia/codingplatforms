#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    {
        for (int i=1;i<=t;i++)
        {
            int a,b;
            cin>>a>>b;
            if(a==b)
            {
                cout<<0<<endl;
            }
            else
            {
            int d=abs(b-a);
            int c=d/10;
            d=d-c*10;
            if(d>0)
            {
                cout<<c+1<<endl;
            }
            else
            {
                cout<<c<<endl;
            }
            }
        }
}
}