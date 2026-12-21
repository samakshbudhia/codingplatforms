#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        string s;
        cin>>s;
        int l=s.length();
        for(int j=0;j<l-1;j++)
        {
            if(s[j]==s[j+1])
            {
            cout<<s[j];
            j++;
            }
            else
            cout<<s[j];
        }
        cout<<s[l-1]<<endl;
    }
}