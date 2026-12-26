#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        set<int> evens;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if (x % 2 == 0) evens.insert(x);
        }
 
        int moves = 0;
        while (!evens.empty()) {
            auto it = prev(evens.end());
            int cur = *it;
            evens.erase(it);
 
            moves++;
            cur /= 2;
            if (cur % 2 == 0) {
                evens.insert(cur);
            }
        }
 
        cout << moves << '
';
    }
    return 0;
}