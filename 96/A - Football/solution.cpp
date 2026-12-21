#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    string s;\
    int c=0;
    cin>>s;
    for(int i=0;i<s.length();i++)
    {
        if(s.substr(i,7)=="1111111" || s.substr(i,7)=="0000000")
        {
            c++;
        }
    }
    if(c>0)cout<<"YES";
    else cout<<"NO";
}