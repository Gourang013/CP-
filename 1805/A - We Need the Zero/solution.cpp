#include <iostream>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, s = 0;
        cin >> n;
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            s ^= a;
        }
        if (n % 2 == 1) cout << s << "
";
        else cout << (s == 0 ? 0 : -1) << "
";
    }
    return 0;
}