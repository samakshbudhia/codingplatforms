#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cin>>n;
    int c=0,s=0,s1=0;
    for(int i=1;s<=n;i++)
    {
        s+=i;
        s1+=s;
        c++;
        if(s1>n)
        {
            cout<<c-1<<endl;
            break;
        }
        if(s1==n)
        {
            cout<<c<<endl;
            break;
        }
    }
}