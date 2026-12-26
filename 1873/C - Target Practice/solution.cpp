#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
 
int main(){
    int t;
    cin >> t;
    while(t--){
        int sum = 0;
        for(int i = 0; i < 10; i++){
            string row;
            cin >> row;
            for(int j = 0; j < 10; j++){
                if(row[j] == 'X'){
                    sum += min(min(i, j), min(9 - i, 9 - j)) + 1;
                }
            }
        }
        cout << sum << "
";
    }
    return 0;
}