#include <iostream>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
 
        bool sym = false;
        for (int i = 0; i < n; i++) {
            int tl, tr, bl, br;
            cin >> tl >> tr >> bl >> br;
            if (tr == bl) {
                sym= true;
            }
        }
 
        if (m % 2 == 0 && sym) {
            cout << "YES
";
        } else {
            cout << "NO
";
        }
    }
    return 0;
}