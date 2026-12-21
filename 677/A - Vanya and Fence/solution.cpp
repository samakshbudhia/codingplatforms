#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n,h,x;
    int c=0;
    cin>>n>>h;
    for(int i=0;i<n;i++)
    {
        cin>>x;
        if(x<=h)
        {
            c++;
        }
        else{
            c+=2;
        }
    }
    cout<<c;
}