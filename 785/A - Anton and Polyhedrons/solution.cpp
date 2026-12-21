#include <bits/stdc++.h>
#include <set>
using namespace std;
 
int main()
{
    int s=0;
    int n;
    cin>>n;
    string a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for(int i=0;i<n;i++)
    {
        if(a[i]=="Tetrahedron")
        {
            s+=4;
        }
        else if(a[i]=="Cube")
        {
            s+=6;
        }
        else if(a[i]=="Octahedron")
        {
            s+=8;
        }
        else if(a[i]=="Dodecahedron")
        {
            s+=12;
        }
        else if(a[i]=="Icosahedron")
        {
            s+=20;
        }
        else
        {s+=0;}
    }
    cout<<s;
}