#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int points=0;
        for(int j=1;j<=10;j++)
        {
            for(int k=1;k<=10;k++)
            {
                char c;
                cin>>c;
                if(c=='X')
                {
                    int row=(j>5)?11-j:j;
                    int col=(k>5)?11-k:k;
                    points+=min(row,col);
                }
            }
        }
        cout<<points<<endl;
    }
}