#include <iostream>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        int exponent=n-k+1;
        int final_withdrawal=1;
        for(int i=0;i<exponent;i++){
            final_withdrawal*=2;
        }
        int early_withdrawal=2*(k-1);
        int total_withdrawal=final_withdrawal+early_withdrawal;
        cout << total_withdrawal << endl;
    }
    return 0;
}