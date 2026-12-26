#include <iostream>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
 
        int d = 0;      
        int f = n;      
        while (f >= 10) {
            f /= 10;
            d++;
        }
        cout << 9 * d + f << "
";
    }
    return 0;
}