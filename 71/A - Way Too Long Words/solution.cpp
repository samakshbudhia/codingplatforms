#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    string a[t];
    for (int i=0;i<t;i++)
    {
        cin>>a[i];
    }
    for (int i=0;i<t;i++)
    {
        if (a[i].length() > 10)
        {
            cout<<a[i][0]<<a[i].length()-2<<a[i][a[i].length()-1]<<endl;
        }
        else
        {
            cout<<a[i]<<endl;
        }
    }
}