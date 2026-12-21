#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for(int i=1;i<=t;i++)
    {
        int x=0;
        int a,b;
        cin>>a>>b;
        int size=b-a+1;
        int ar[size];
        for(int c=a;c<=b;c++)
        {
            ar[x]=(c-a)+(b-c);
            x++;
        }
        int min_val = *std::min_element(ar, ar + size);
        cout<<min_val<<endl;
    }
}