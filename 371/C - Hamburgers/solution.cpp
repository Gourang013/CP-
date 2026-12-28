#include <bits/stdc++.h>
using namespace std;
 
int main() {
    string s;
    cin >> s;
    long long nb, ns, nc;
    cin >> nb >> ns >> nc;
    long long pb, ps, pc;
    cin >> pb >> ps >> pc;
    long long r;
    cin >> r;
 
    long long cb = 0, cs = 0, cc = 0;
    for (char ch : s) {
        if (ch == 'B') ++cb;
        else if (ch == 'S') ++cs;
        else if (ch == 'C') ++cc;
    }
 
    long long low = 0, high = 10000000000000LL, ans = 0;
    while (low <= high) {
        long long mid = low + (high - low) / 2;
 
        long long needB = max(0LL, mid * cb - nb);
        long long needS = max(0LL, mid * cs - ns);
        long long needC = max(0LL, mid * cc - nc);
 
        __int128 cost = (__int128)needB * pb + (__int128)needS * ps + (__int128)needC * pc;
        if (cost <= r) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
 
    cout << ans << '
';
    return 0;
}