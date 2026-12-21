#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    string s;
    int l=0,u=0;
    cin>>s;
    int len=s.length();
    for (int i=0;i<len;i++)
    {
        if(islower(s[i]))
        {
            l++;
        }
        else
        {
            u++;
        }
    }
    if (l>u)
    {
        transform(s.begin(),s.end(),s.begin(),::tolower);
        cout<<s;
    }
else if (l<u)
    {
        transform(s.begin(),s.end(),s.begin(),::toupper);
        cout<<s;
    }
    else{
        transform(s.begin(),s.end(),s.begin(),::tolower);
        cout<<s;
    }
 
}