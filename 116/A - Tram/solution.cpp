#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    int s=0;
    int x=0;
    cin>>t;
    int arr[t];
    for(int i=1;i<=t;i++)
    {
        int a,b;
        cin>>a>>b;
        s-=a;
        s+=b;
        arr[x]=s;
        x++;
    }
    int n=*max_element(arr,arr+t);
    cout<<n;
 
}