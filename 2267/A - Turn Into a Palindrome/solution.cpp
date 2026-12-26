#include <iostream>
#include <string>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        char c;
        string s;
        cin >> n >> c >> s;
 
        int op = 0;
        int st = 0, end = n - 1;
        while (st < end) {
            if (s[st] != s[end]) {
                if (s[st] == c || s[end] == c) op += 1;
                else op += 2;
            }
            st++;
            end--;
        }
        cout << op << endl;
    }
    return 0;
}