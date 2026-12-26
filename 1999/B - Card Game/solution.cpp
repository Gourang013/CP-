#include <iostream>
using namespace std;
 
int round_score(int a, int b) {
    if (a > b) return 1;
    if (a < b) return -1;
    return 0;
}
 
bool suneet_wins(int a1, int a2, int b1, int b2) {
    int total = round_score(a1, b1) + round_score(a2, b2);
    return total > 0;
}
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int a1, a2, b1, b2;
        cin >> a1 >> a2 >> b1 >> b2;
 
        int ans = 0;
        ans += suneet_wins(a1, a2, b1, b2);
        ans += suneet_wins(a1, a2, b2, b1);
        ans += suneet_wins(a2, a1, b1, b2);
        ans += suneet_wins(a2, a1, b2, b1);
 
        cout << ans << '
';
    }
    return 0;
}