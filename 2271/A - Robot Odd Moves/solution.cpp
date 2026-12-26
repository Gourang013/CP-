#include <iostream>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int a, b;
        cin >> a >> b;
        if (b <= a && (a % 2 == b % 2)) {
            cout << a << "
";
        }
        else if (b <= a + 1 && ((a + 1) % 2 == b % 2)) {
            cout << a + 1 << "
";
        }
        else {
            cout << -1 << "
";
        }
    }
    return 0;
}