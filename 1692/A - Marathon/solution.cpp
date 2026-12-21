#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    int n=0;
    if(b>a)
    {
        n++;
    }
     if(c>a)
    {
        n++;
    }
     if(d>a)
    {
        n++;
    }
    cout<<n<<endl;
}
}