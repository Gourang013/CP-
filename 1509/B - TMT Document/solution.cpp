#include <iostream>
#include <string>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
 
        int countT = 0, countM = 0;
        for (char c : s) {
            if (c == 'T') countT++;
            else countM++;
        }
 
        if (countT != 2 * countM) {
            cout << "NO
";
            continue;
        }
 
        bool ok = true;
        int seenT = 0, seenM = 0;
        for (char c : s) {
            if (c == 'T') seenT++;
            else seenM++;
            if (seenT < seenM) {
                ok = false;
                break;
            }
        }
 
        seenT = 0;
        seenM = 0;
        for (int i = n - 1; i >= 0 && ok; i--) {
            if (s[i] == 'T') seenT++;
            else seenM++;
            if (seenT < seenM) {
                ok = false;
                break;
            }
        }
 
        cout << (ok ? "YES
" : "NO
");
    }
    return 0;
}