#include <iostream>
#include <vector>   
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> bad;
        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            if (x != i) bad.push_back(x);
        }
        bool ok = true;
        for (int i = 0; i + 1 < bad.size(); i++) {
            if (bad[i] < bad[i + 1]) {
                ok = false;
                break;
            }
        }
        cout << (ok ? "YES" : "NO") << "
";
    }
}