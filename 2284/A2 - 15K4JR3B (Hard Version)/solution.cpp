#include <bits/stdc++.h>
using namespace std;
int main() {
    int t; 
    cin >> t;
    while (t--) {
        int n; 
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++){
            cin >> a[i];
        }
        sort(a.begin(), a.end());        
        long long x = 0, y = 0;
        for (int i = n - 1; i >= 0; i--) {   
            long long v = 1;
            v <<= a[i];
            if (x <= y){
                x += v;
            }
            else {
                y += v;
            }
        }
        cout << x * y << "
";
    }
}