#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> cnt(101, 0);
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            cnt[x]++;
        }
 
        int a = 0;
        while (a <= 100 && cnt[a] > 0) a++;
 
        int b = 0;
        while (b <= 100 && cnt[b] > 1) b++;
 
        cout << (a + b) << '
';
    }
    return 0;
}