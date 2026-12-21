#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    int a[t];
    int one=0,two=0,three=0;
    vector<int> m,n,o;
    for(int i=0;i<t;i++)
    {
        cin>>a[i];
        if(a[i]==1)
        {one++;
            m.push_back(i+1);
        }
        else if(a[i]==2)
        {two++;
        n.push_back(i+1);}
        else if(a[i]==3)
        {three++;
        o.push_back(i+1);}
    }
    sort(a,a+t);
    int minimum=min({one,two,three});
    cout<<minimum<<endl;
    if(minimum>0)
    {
        int x=0;
        while(minimum>0)
        {
            cout<<m[x]<<" "<<n[x]<<" "<<o[x]<<endl;
            minimum--;
            x++;
        }
 
    }
}