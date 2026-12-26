#include <bits/stdc++.h>
using namespace std;
bool isseen(unordered_set<string>& seen,string& name){
    if(seen.count(name)){
        return true;
    }
    seen.insert(name);
    return false;
}
 
int main(){
    int n;
    cin>>n;
    vector<string> input(n);
    for(int i=0;i<n;i++){
        cin>>input[i];
    }
    unordered_set<string>seen;
    seen.reserve(n);
    vector<string> ans;
    for(int i=n-1;i>=0;i--){
        if(!isseen(seen, input[i])){
            ans.push_back(input[i]);
        }
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<endl;
    }
}