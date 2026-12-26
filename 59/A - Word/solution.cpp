#include <cctype>
#include <iostream>
#include <string>
 
using namespace std;
 
int main() {
    string s;
    cin >> s;
 
    int uppercount = 0;
    int lowercount = 0;
 
    for (char c : s) {
        if (isupper(c)) {
            uppercount++;
        } else if (islower(c)) {
            lowercount++;
        }
    }
 
    if (uppercount > lowercount) {
        for (char& c : s) {
            c =toupper(c);
        }
    } else {
        for (char& c : s) {
            c =tolower(c);
        }
    }
 
    cout << s << '
';
    return 0;
}