#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    int s=0;
    cin>>n;
    int a[n];
    for (int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int sereja=0;
    int dima=0;
    int left=0;
    int right=n-1;
    for (int i=0;i<n;i++)
    {
      int card=0;
      if(a[left]>a[right])
      {
        card=a[left];
        left++;
        
      }
      else
      {
        card=a[right];
        right--;
        
      }
      if(i%2==0)
      {
        sereja+=card;
      }
      else{
        dima+=card;
      }
    }
    cout<<sereja<<" "<<dima;
  }