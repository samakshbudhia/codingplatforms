#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    double s=0.0;
    for(int i=1;i<=t;i++)
    {
        double x;
        cin>>x;
        s+=x;
    }
    cout<<s/t;
}