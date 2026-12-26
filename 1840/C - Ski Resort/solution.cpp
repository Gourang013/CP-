#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k,q;
        cin>>n>>k>>q;
        vector<long long> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        long long m=0;
        long long count=0;
        long long ans=0;
        for(int i=0;i<n;i++){
            if(a[i]<=q){
                count++;
            }
            else{
                m=max(0LL,count-k+1);
                ans+=m*(m+1)/2;
                count=0;
            }
        }
        m=max(0LL,count-k+1);
        ans+=m*(m+1)/2;
        cout<<ans<<endl;
    }
}