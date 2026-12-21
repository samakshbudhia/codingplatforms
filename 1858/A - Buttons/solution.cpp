#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        if(a+(c%2)>b)
        {
            cout<<"First"<<endl;
        }
        else
        cout<<"Second"<<endl;
    }
}