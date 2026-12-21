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
        int left=0;
        int right=n-1;
        int no=n;
        while(left<right && s[left]!=s[right])
        {
            no-=2;
            left++;
            right--;
        }
        cout<<no<<endl;
    }
}