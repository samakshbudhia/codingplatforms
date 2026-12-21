#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for (int i=1;i<=t;i++)
    {
        int cn=0;
        char a;
        cin>>a;
        string s="codeforces";
        for(char c:s)
        {
            if(a==c)
            {
                cn++;
                
            }
            
        }
        if(cn>0)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
 
 
    }
}