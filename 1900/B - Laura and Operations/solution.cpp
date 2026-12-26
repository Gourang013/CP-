#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int a, b, c;
        cin >> a >> b >> c;
        int ans1 = (b % 2 == c % 2) ? 1 : 0;
        int ans2 = (a % 2 == c % 2) ? 1 : 0;
        int ans3 = (a % 2 == b % 2) ? 1 : 0;
        cout << ans1 << " " << ans2 << " " << ans3 << "
";
    }
}