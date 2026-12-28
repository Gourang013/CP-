#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        bool strictly_decreasing = true;
        for (int i = 1; i < n; i++) {
            if (a[i - 1] <= a[i]) {
                strictly_decreasing = false;
                break;
            }
        }
 
        cout << (strictly_decreasing ? "NO" : "YES") << '
';
    }
    return 0;
}