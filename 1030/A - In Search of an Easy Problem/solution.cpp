#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n,a;
    cin>>n;
    int s=0;
    for(int i=0;i<n;i++)
    {
        cin>>a;
        s+=a;
    }
    if(s==0)
    {
        cout<<"EASY";
    }
    else
    {
        cout<<"HARD";
    }
 
}