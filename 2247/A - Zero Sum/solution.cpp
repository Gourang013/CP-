#include <iostream>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int k = 0;            
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if (x == -1) k++;
        }
        if (n % 2 == 0 && k % 2 == (n / 2) % 2) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}