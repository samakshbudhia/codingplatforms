#include <iostream>
#include <map>
#include <cmath>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    
    map<int, int> freq;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        freq[x]++;
    }
    
    if (freq.size() > 2) {
        cout << "No
";
    } else if (freq.size() == 1) {
        cout << "Yes
";
    } else {
        auto it = freq.begin();
        int count1 = it->second;
        it++;
        int count2 = it->second;
        
        if (abs(count1 - count2) <= 1) {
            cout << "Yes
";
        } else {
            cout << "No
";
        }
    }
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}