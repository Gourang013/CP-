#include <iostream>
#include <string>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        string president;
        cin >> president;
 
        int remaining = 1;
        for (int i = 1; i < n; i++) {
            string stance;
            cin >> stance;
            if (stance == president) {
                remaining++;
            }
        }
 
        cout << remaining << '
';
    }
 
    return 0;
}