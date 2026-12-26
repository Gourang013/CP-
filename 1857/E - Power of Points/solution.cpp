#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
    int n;
    cin >> n;
    vector<pair<long long, int>> a(n);
    long long sum = 0;
 
    for (int i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i;
        sum += a[i].first;
    }
 
    sort(a.begin(), a.end());
 
    vector<long long> ans(n);
    long long pref = 0;
 
    for (int i = 0; i < n; i++) {
        long long x = a[i].first;
        int idx = a[i].second;
 
        long long left = i * x - pref;
        long long right = (sum - pref - x) - (long long)(n - 1 - i) * x;
 
        ans[idx] = n + left + right;
        pref += x;
    }
 
    for (int i = 0; i < n; i++) {
        cout << ans[i] << (i + 1 == n ? "" : " ");
    }
    cout << "
";
    }
    return 0;
}