#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> a(2 * n);
    for (int i = 0; i < 2 * n; i++) {
        cin >> a[i];
    }
 
    sort(a.begin(), a.end());
 
    int left_sum = accumulate(a.begin(), a.begin() + n, 0);
    int right_sum = accumulate(a.begin() + n, a.end(), 0);
 
    if (left_sum == right_sum) {
        cout << -1 << '
';
    } 
    else {
        for (int i = 0; i < 2 * n; i++) {
            cout << a[i]<<" ";
        }
        cout << '
';
    }
 
    return 0;
}