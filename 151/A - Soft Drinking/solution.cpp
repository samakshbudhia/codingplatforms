#include <bits/stdc++.h>
#include <algorithm>
using namespace std;
 
int main()
{
    //total kl drink,cd slice of lime,and p gram salt k*l/nl,c*d,p/np  min/3
    int n, k, l, c, d, p, nl, np;
    cin>>n>>k>>l>>c>>d>>p>>nl>>np;
    int f=(k*l)/nl;
    int g=(c*d);
    int h=p/np;
    int i=min({f,g,h});
    cout<<i/n;
}