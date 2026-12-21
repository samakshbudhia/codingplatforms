#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    int a,b,c;
    cin >> n;
    for(int i=1;i<=n;i++)
    {
    cin>>a>>b>>c;
    if ((a+b==c)||(b+c==a)||(c+a==b))
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
}
}