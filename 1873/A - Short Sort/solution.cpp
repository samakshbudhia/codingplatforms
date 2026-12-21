#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for (int i=1;i<=t;i++)
    {
        string s;
        cin>>s;
        if(s=="abc")
        {
            cout<<"YES"<<endl;
 
        }
        else
        {
            swap(s[0],s[1]);
            if(s=="abc")
            {
                cout<<"YES"<<endl;
            }
            else
            {
                swap(s[0],s[1]);
                swap(s[0],s[2]);
                if(s=="abc")
                {
                    cout<<"YES"<<endl;
                }
                else
                {
                    swap(s[0],s[2]);
                    swap(s[1],s[2]);
                    if(s=="abc")
                    {
                        cout<<"YES"<<endl;
                    }
                    else
                    {
                        cout<<"NO"<<endl;
                    }
 
        }
    }
}
    }
}