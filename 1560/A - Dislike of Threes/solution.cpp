#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    int ar[1000];
    int n=0;
    for(int j=1;j<=1666;j++)
    {
        if(j%3!=0 && j%10!=3)
        {
            ar[n]=j;
            n++;
        }
 
 
    }
    for(int i=1;i<=t;i++)
    {
        int k;
        cin>>k;
        cout<<ar[k-1]<<endl;
    }
}