#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        vector<int> b = a;                       // minimum exact fix
        sort(b.begin(), b.end());
        map<pair<int,int>, int> cnt;
        for(int i=0;i<n;i++){
            cnt[{a[i], i%2}]++;
            cnt[{b[i], i%2}]--;
        }
        int sum = n;
        for(auto &p : cnt){
            if(p.second != 0) sum = 0;
        }
        if(sum==n){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}