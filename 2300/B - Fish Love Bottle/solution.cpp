#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, m, l1, r1, l2, r2;
        cin >> n >> m >> l1 >> r1 >> l2 >> r2;
 
        if (l1 == l2) {
            cout << (m < n - l1 ? "Fish
" : "Cat
");
        } 
        else if (l1 < l2) {
            cout << (n > l1 ? "Fish
" : "Cat
");
        } 
        else {
            cout <<"Cat"<<endl;
        }
    }
    return 0;
}