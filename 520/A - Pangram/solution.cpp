#include <bits/stdc++.h>
#include <set>
using namespace std;
 
int main()
{
    int n;
    cin>>n;
    string s;
    cin>>s;
    set<char> a;
    for(char c : s)
    {
        a.insert(tolower(c));
    }
    if(a.size()==26)
    {
        cout<<"YES";
 
    }
    else
    {
        cout<<"NO";
    }
}