#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; ++i){
            cin >> a[i];
        }
 
        int target = a[0];
        int cur = 0;
        int min_run = n;
        int target_count = 0;
 
        for (int i = 0; i < n; ++i) {
            if (a[i] == target) {
                cur++;
                target_count++;
            } 
            else {
                if (cur > 0) {
                    min_run = min(min_run, cur);
                    cur = 0;
                }
            }
        }
 
        if (cur > 0) {
            min_run = min(min_run, cur);
        }
 
        if (target_count == n) {
            cout << -1 << '
';
        } 
        else {
            cout << min_run << '
';
        }
    }
    return 0;
}