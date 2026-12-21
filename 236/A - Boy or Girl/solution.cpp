#include <bits/stdc++.h>
#include <set>
using namespace std;
 
int main()
{
    string a;
    cin>>a;
    set<char> s;
    for(char c:a)
    {s.insert(c);}
    int l=s.size();
    if(l%2==0)
    {
        cout<<"CHAT WITH HER!";
    }
    else
    {
        cout<<"IGNORE HIM!";
    }
}