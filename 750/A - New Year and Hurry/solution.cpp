#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n,k,c=0;
    cin>>n>>k;
    int t=240-k;
    for (int i=1;i<=n;i++)
    {
        int nt=5*i;
        if(t>=nt)
        {
        t=t-nt;
        c++;}
        else{
            break;
        }
 
    }
    cout<<c;
}