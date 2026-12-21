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
        int cs=0;
        int ms=0;
        for(int j=0;j<n;j++)
        {
            int x;
            cin>>x;
            if(x==0)
            {
                cs++;
                ms=max(ms,cs);
            }
            else{
                cs=0;
            }
            
 
    
        }
        cout<<ms<<endl;
    }
}