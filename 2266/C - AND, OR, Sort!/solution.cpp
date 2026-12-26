#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
 
        int totalZeros = 0;
        for (int i = 0; i < n; i++)
            if (s[i] == '0') totalZeros++;
 
        if (s[0] == '1') {
            cout << totalZeros << "
";
            continue;
        }
 
        int best = n;          
        int ones = 0;          
        int zeros = 0;        
        for (int i = 0; i < n; i++) {
            if (s[i] == '1') ones++;
            else zeros++;
            int cost = ones + (totalZeros - zeros);   
            if (cost < best) best = cost;
        }
        cout << best << "
";
    }
    return 0;
}