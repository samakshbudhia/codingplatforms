#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        string s=to_string(n);
        int l=s.length();
        int sum=(((n%10)-1)*10)+(l*(l+1))/2;
        cout<<sum<<endl;
    }
}