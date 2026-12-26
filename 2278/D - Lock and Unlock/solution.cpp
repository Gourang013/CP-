#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a.begin(),a.end());
        long long m=a[n/2];
        long long cost=0;
        for(int i=0;i<n;i++){
            if(a[i]>m){
                cost+=a[i]-m;
            }
            else{
                cost+=m-a[i];
            }
        }
        cout<<cost<<" "<<a[n-1]-a[0]<<endl;
    }
}