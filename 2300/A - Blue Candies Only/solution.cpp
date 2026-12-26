#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
 
        int ans = 0;
        int consecutivered = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == 'B') {
                ans += 1 + consecutivered / 2;
                consecutivered = 0;
            } 
            else {
                consecutivered++;
            }
        }
        ans += consecutivered/2;
 
        cout << ans << '
';
    }
    return 0;
}