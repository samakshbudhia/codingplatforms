#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    string s;
    string a="";
    cin>>s;
    for (int i=0;i<s.length();)
    {
        if (s[i]=='.')
        {
            a+="0";
            i++;
        }
        else
        {
            if (s[i+1]=='.')
            {
                a+="1";
                i+=2;
            }
            else
            {
                a+="2";
                i+=2;
            }
            }
        }
        cout<<a;
    }