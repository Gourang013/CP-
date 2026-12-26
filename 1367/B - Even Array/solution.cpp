#include <iostream>
#include <vector>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int even_mismatch = 0, odd_mismatch = 0;
 
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if (i % 2 != x % 2) {
                if (i % 2 == 0) {
                    even_mismatch++;
                } else {
                    odd_mismatch++;
                }
            }
        }
 
        if (even_mismatch != odd_mismatch) {
            cout << -1 << '
';
        }
        else{
            cout << even_mismatch << '
';
        }
    }
    return 0;
}