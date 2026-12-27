#include <iostream>
using namespace std;
 
int main() {
    long long n;
    cin >> n;
 
    long long place = 1;
    while (place * 10 <= n) place *= 10;
 
    long long next_year = (n / place + 1) * place;
    cout << next_year - n << '
';
}