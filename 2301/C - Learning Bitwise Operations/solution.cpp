#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        vector<int> b(n);
        int ans=0;
        for(int bit=19;bit>=0;bit--){
            int X= ans|((1<<bit)-1);
            for(int i=0;i<n;i++){
                b[i]=a[i]&~X;
            }
            sort(b.begin(),b.end());
            bool ok=false;
            for(int i=0;i+k-1<n;i++){
                if(b[i]==b[i+k-1]){
                    ok=true;
                    break;
                }
            }
            if(!ok){
                ans|=1<<bit;
            }
        }
        cout<<ans<<endl;
    }
}