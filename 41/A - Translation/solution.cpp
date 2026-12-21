#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    string t,s,n="";
    cin>>t>>s;
      n=t;
      reverse(n.begin(),n.end());
    if(s==n)
    {
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
}