#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int n;
    cin>>n;
    int police=0,crimeocc=0;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        if (x>=1)
        {police+=x;}
        else if(x==-1 && police>0)
        {
            police--;
        }
        else{
            crimeocc++;
        }
    }
    cout<<crimeocc;
}