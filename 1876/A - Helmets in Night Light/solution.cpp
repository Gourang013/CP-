#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        long long p;
        cin >> n >> p;
        vector<long long> a(n), b(n);
        for (int i = 0; i < n; i++){
            cin >> a[i];
        }
        for (int i = 0; i < n; i++) {
            cin >> b[i];
        }
 
        vector<pair<long long, long long>> v(n);
        for (int i = 0; i < n; i++) v[i] = {b[i], a[i]};
        sort(v.begin(), v.end());
 
        long long count = p;
        long long left = n - 1;
 
        for (int i = 0; i < n; i++) {
            if (v[i].first >= p || left == 0){
                break;
            }
            long long take = min(left, v[i].second);
            count += take * v[i].first;
            left -= take;
        }
        count += left * p;
        cout << count << '
';
    }
}