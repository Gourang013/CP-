#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int freq[26] = {0};
        for (char c : s) freq[c - 'a']++;
        int total = 0;
        for (int i = 0; i < 26; i++) total += min(freq[i], 2);
        cout << total / 2 << "
";
    }
    return 0;
}