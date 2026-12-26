#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long min1=LONG_LONG_MAX;
        long long min2=LONG_LONG_MAX;
        long long sum=0;
        for(int i=0;i<n;i++){
            int n1;
            cin>>n1;
            vector<int> v(n1);
            for(int j=0;j<n1;j++){
                cin>>v[j];
            }
            sort(v.begin(),v.end());
            long long firstmin=v[0];
            long long secondmin=v[1];
 
            min1=min(min1,firstmin);
            min2=min(min2,secondmin);
            sum+=secondmin;
        }
        long long ans=min1-min2+sum;
        cout<<ans<<endl;
    }
    return 0;
}