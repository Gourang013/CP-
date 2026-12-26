#include <iostream>
#include <string>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        string s;
        cin >> n >> k >> s;
 
        long long a = 0;
        long long b = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '1'){
                a++;
            }
            else {
                b++;
            }
        }
        long long x = k;
        if (x > a){
            x = a;
        }
 
        long long a1 = a - x;
        long long b1 = b + x;
        long long ans1 = 1 + a1 * (a1 + 1) / 2 + b1 * (b1 + 1) / 2;
 
        long long y = k;
        if (y > b){
            y = b;
        } 
        long long a2 = a + y;
        long long b2 = b - y;
        long long ans2 = 1 + a2 * (a2 + 1) / 2 + b2 * (b2 + 1) / 2;
 
        if (ans1 > ans2){
            cout << ans1 << "
";
        }
        else {
            cout << ans2 << "
";
        }
    }
    return 0;
}