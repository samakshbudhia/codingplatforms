#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    int A=0,D=0;
    string s;
    cin>>n>>s;
    for(int i=0;i<n;i++)
    {
        if(s[i]=='A')
        {
            A++;
        }
        else if(s[i]=='D')
        {
            D++;
        }
    }
    if(A>D)
    {
        cout<<"Anton";
    }
    else if(D>A)
    {
        cout<<"Danik";
    }
    else
    {
        cout<<"Friendship";
    }
}