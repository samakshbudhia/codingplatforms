#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int h,m;
        cin>>h>>m;
        int totalmin=(h*60)+m;
        int min=(24*60)-totalmin;
        cout<<min<<endl;
    }
}