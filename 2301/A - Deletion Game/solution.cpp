#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int ans=0;
        vector<bool> present(201,false);
        for(int i=0;i<n;i++){
            if(present[a[i]]){
                ans++;
            }
            for(int j=0;j<=i;j++){
                present[a[i]+a[j]]=true;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}