#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        map<int, int> freq;
        for (int i = 0; i < n; i++) {
            if (freq.find(a[i]) != freq.end()) {
                freq[a[i]]++;
            } else {
                freq[a[i]] = 1;
            }
        }
 
        vector<int> valid;
        for (auto& p : freq) {
            if (p.second >= k) {
                valid.push_back(p.first);
            }
        }
 
        if (valid.empty()) {
            cout << -1 << '
';
            continue;
        }
 
        int bestL = valid[0], bestR = valid[0];
        int curL = valid[0], curR = valid[0];
 
        for (int i = 1; i < valid.size(); i++) {
            if (valid[i] == valid[i - 1] + 1) {
                curR = valid[i];
            } 
            else {
                curL = curR = valid[i];
            }
            if (curR - curL > bestR - bestL) {
                bestL = curL;
                bestR = curR;
            }
        }
 
        cout << bestL << ' ' << bestR << '
';
    }
    return 0;
}