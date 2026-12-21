#include <bits/stdc++.h>
#include <set>
using namespace std;
 
int main()
{
    int t;
    int a;
    cin>>t;
    
    for(int j=1;j<=t;j++)
    {
        cin>>a;
        int l=to_string(a).length();
        list<int> li;
        for (int i=0;i<l;i++)
        {
            if(a%10!=0)
            {
                int x=a%10;
                li.push_back(x*(pow(10,i)));
            }
            a/=10;
        
        }
        
        cout<<li.size()<<endl;
        for(int y:li)
        {
            cout<<y<<" ";
        }
        cout<<endl;
 
    }
}