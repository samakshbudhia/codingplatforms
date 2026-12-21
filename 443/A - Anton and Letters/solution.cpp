#include <bits/stdc++.h>
#include <set>
using namespace std;
 
int main()
{
    string s;
    getline(cin,s);
    set<char> a;
    for(int i=1;i<(s.length()-1);i+=3)
    {
        a.insert(s[i]);
    }
    cout<<a.size();
}