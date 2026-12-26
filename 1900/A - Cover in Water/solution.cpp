#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin >> n;
        int count=0;
        bool three=false;
        vector<char> a(n);
        for(int i = 0; i < n; i++) cin >> a[i];
        for(int i = 0; i < n; i++){
            if(a[i]=='.') count++;
            if(i+2<n && a[i]=='.' && a[i+1]=='.' && a[i+2]=='.') three=true;
        }
        if(three) cout << 2 << "
";
        else cout << count << "
";
    }
}