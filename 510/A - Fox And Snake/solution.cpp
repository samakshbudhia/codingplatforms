#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;
    
    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            // Fill entire row with '#'
            cout << string(m, '#') << "
";
        } else if (i % 4 == 0) {
            // '#' at start, followed by dots
            cout << "#" << string(m - 1, '.') << "
";
        } else {
            // Dots followed by '#' at the end
            cout << string(m - 1, '.') << "#" << "
";
        }
    }
}