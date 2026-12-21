#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for(int i=1;i<=t;i++)
    {
        int n,m;
        string x,s;
        cin>>n>>m;
        cin>>x>>s;
        int c=0;
        if(x.contains(s))
        {
            cout<<0<<endl;
        }
        else
        {
            while(c<=6 && x.contains(s)==false)
            {
            x.append(x);
            c++;
            if(x.contains(s))
            {
                cout<<c<<endl;
                break;
            }
        }
        }
        if(x.contains(s)==false)
        {
            cout<<-1<<endl;
        }
    }
}