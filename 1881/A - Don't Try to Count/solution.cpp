#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n, m;
        string x, s;
        cin >> n >> m >> x >> s;
        int ans = -1;
        for (int k = 0; k <= 5; k++) {
            if (x.find(s) != string::npos) {
                ans = k;
                break;
            }
            x += x;
        }
        cout << ans <<endl;
    };
};