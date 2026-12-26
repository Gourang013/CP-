#include <iostream>
#include <vector>
#include<climits>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
 
        int minGap = INT_MAX;
        bool unsorted = false;
        for (int i = 0; i + 1 < n; i++) {
            if (a[i] > a[i + 1]) {
                unsorted = true;
                break;
            }
            minGap = min(minGap, a[i + 1] - a[i]);
        }
 
        if (unsorted) cout << 0 << endl;
        else cout << minGap / 2 + 1 << endl;
    }
    return 0;
}