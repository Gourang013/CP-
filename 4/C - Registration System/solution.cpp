#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
    unordered_map<string, int> freq;
    unordered_set<string> used;
    used.reserve(n * 2);
 
    while (n--) {
        string s;
        cin >> s;
        if (!used.count(s)) {
            used.insert(s);
            freq[s] = 1;
            cout << "OK
";
        } 
        else {
            int k = freq[s];
            if (k == 0) k = 1;
            while (used.count(s + to_string(k))) {
                k++;
            }
            freq[s] = k + 1;
            used.insert(s + to_string(k));
            cout << s << k << '
';
        }
    }
    return 0;
}