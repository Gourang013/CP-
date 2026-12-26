#include <iostream>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;
 
        long long x = a;
        for (int i = 1; i <= k; i++) {
            if (l <= x && x <= r) {
                x = r + 1;
            }
            if (i == k) {
                cout << x << '
';
                break;
            }
            x += d;
        }
    }
    return 0;
}