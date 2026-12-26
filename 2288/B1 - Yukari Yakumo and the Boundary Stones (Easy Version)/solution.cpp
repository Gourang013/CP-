#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int x, y, m;
        string s;
        cin >> x >> y >> m >> s;
 
        int a = x, b = y;
        int ans = a + b;                      
 
        for (int i = 0; i < m; i++) {
            if (a + b == 0){
                break;
            }
            if (s[i] == '+') {
                if (b > 0){
                    b++;   
                }             
                else { 
                    a--; 
                    b++; 
                }             
            } 
            else {
                if (b == 0){
                    a--;               
                }
                else if (b == 1 && a > 0){
                    a--; 
                }
                else { 
                    b--; 
                    a++; 
                }            
            }
            ans = max(ans, a + b);
        }
        cout << ans << "
";
    }
    return 0;
}