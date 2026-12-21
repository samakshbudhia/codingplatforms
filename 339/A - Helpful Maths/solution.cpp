#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int c=0;
    string s;
    cin>>s;
    int j=0;
    int l=s.length();
    int n=(l/2)+1;
    string a[n];
    for (int i=0;i<l;i+=2)
    {
        a[j]=s[i];
        j++;
    }
    sort(a,a+n);
    cout<<a[0];
    for(int i=1;i<n;i++)
    {
        cout<<"+"<<a[i];
    }
}