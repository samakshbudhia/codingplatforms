#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int a,c=0;
    cin >> a;
    for(int i=0; a>5;i++)
    {
        a-=5;
        c++;
    }
    if(a>0)c++;
    cout<<c;
}