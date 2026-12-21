#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int l,b;
    cin>>l>>b;
    int c=0;
    for(int i=1;l<=b;i++)
    {
        l*=3;
        b*=2;
        c++;
 
    }
    cout<<c;
}