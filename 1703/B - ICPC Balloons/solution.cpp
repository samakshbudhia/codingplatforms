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
        string s;
        cin>>s;
        int l=s.length();
        set<char> st(s.begin(),s.end());
        cout<<(st.size())+n<<endl;
    }
}