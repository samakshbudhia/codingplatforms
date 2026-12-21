#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for(int i=1;i<=t;i++)
    {
        int l;
        cin>>l;
        int a[l];
        int we=0,wo=0;
        for(int i=0;i<l;i++)
        {
            cin>>a[i];
            if(i%2==0 && a[i]%2!=0)
            {
                wo++;
            }
            if(i%2!=0 && a[i]%2==0)
            {
                we++;
            }
 
        }
        if(wo==we)
        {
            cout<<wo<<endl;
        }
        else
        {
            cout<<-1<<endl;
        }
 
    }
}