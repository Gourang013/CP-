#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>> t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>a(n);
        vector<int>b(n,1);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=n-2;i>=0;i--){
            if(a[i]==a[i+1]){
                b[i]=b[i+1]+1;
            }
        }
        int window=n-k+1;
        int ans=0;
        for(int i=0;i<k;i++){
            if(b[i]>=window){
                ans++;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}