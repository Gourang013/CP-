#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int x;
        cin >> x;
        int best = INT_MAX;
        for (int k = 0; k <= 200; k++) {
            int dmg = 0;
            for (int m = 1; m <= k + 1; m++) {
                dmg += k + 2 - m;
                if (dmg >= x) {
                    best = min(best, k + m);
                    break;
                }
            }
        }
        cout << best << "
";
    }
    return 0;
}