#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    
    vector<int> prog, math, pe;
    
    for (int i = 1; i <= n; i++) {
        int skill;
        cin >> skill;
        if (skill == 1) {
            prog.push_back(i);
        } else if (skill == 2) {
            math.push_back(i);
        } else {
            pe.push_back(i);
        }
    }
    
    int w = min({prog.size(), math.size(), pe.size()});
    cout << w << "
";
    
    for (int i = 0; i < w; i++) {
        cout << prog[i] << " " << math[i] << " " << pe[i] << "
";
    }
    
    return 0;
}