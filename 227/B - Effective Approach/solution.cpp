#include <iostream>
#include <vector>
using namespace std;
 
int main() {
    int n;
    cin >> n;
 
    vector<int> pos(n + 1);
    for (int i = 1; i <= n; i++) {
        int val;
        cin >> val;
        pos[val] = i;
    }
 
    int m;
    cin >> m;
 
    long long count1 = 0;
    long long count2 = 0;
 
    for (int i = 0; i < m; i++) {
        int query;
        cin >> query;
        count1 += pos[query];
        count2 += (n - pos[query] + 1);
    }
 
    cout << count1 << " " << count2 << "
";
    return 0;
}