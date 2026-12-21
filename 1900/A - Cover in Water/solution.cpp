#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    for(int i=1;i<=t;i++)
    {
    string s;
    int n;
    cin>>n;
    cin>>s;
    int dots = 0;
    int current = 0;
    bool three = false;
 
    for (int i = 0; i < n; i++) {
        if (s[i] == '.') {
            current++;
            dots++;
            
            if (current >= 3) {
                three = true;
            }
        } else {
            current = 0;
        }
    }
 
    if (three) {
        cout << 2 << endl;
    } else {
        cout << dots << endl;
    }
}
}