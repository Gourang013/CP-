#include <iostream>
#include <vector>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        int count = 0;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            if (a[i] == 2) count++;
        }
 
        if (count % 2 != 0) {
            cout << -1 << endl;
            continue;
        }
 
        int need = count / 2;
        int cur = 0;
        for (int k = 1; k <= n - 1; k++) {
            if (a[k - 1] == 2) cur++;
            if (cur == need) {
                cout << k << endl;
                break;
            }
        }
    }
    return 0;
}