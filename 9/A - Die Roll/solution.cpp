#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int a,b;
    cin>>a>>b;
    int c=max(a,b);
    int d=6-(c-1);
    int g=gcd(d,6);
    cout<<d/g<<"/"<<6/g;
}