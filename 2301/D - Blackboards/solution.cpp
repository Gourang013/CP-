#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<long long> a(n),b(m);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int j=0;j<m;j++){
            cin>>b[j];
        }
        
        sort(a.rbegin(),a.rend());
        sort(b.rbegin(),b.rend());
 
 
        vector<long long>prefa(n+1,0);
        vector<long long>prefb(m+1,0);
 
        for(int i=0;i<n;i++){
            prefa[i+1]=prefa[i]+a[i];
        }
        for(int j=0;j<m;j++){
            prefb[j+1]=prefb[j]+b[j];
        }
        long long ans=LLONG_MIN;
 
        for(int l=0;l<n;l++){
            if(l>=1 && l<=m){
                ans=max(ans,2*prefa[l]+2*prefb[l]+a[l]);
            }
            if(l+1>=1 && l+1<=m){
                ans=max(ans,2*prefa[l]+a[l]+2*prefb[l+1]);
            }
        }
 
        for(int k=0;k<m;k++){
            if(k>=1 && k<=n){
                ans=max(ans,2*prefb[k]+2*prefa[k]+b[k]);
            }
            if(k+1>=1 && k+1<=n){
                ans=max(ans,2*prefb[k]+b[k]+2*prefa[k+1]);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}