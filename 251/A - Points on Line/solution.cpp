#include<iostream>
#include<vector>
using namespace std;
int main(){
    long long n, d;
    cin>>n>>d;
    vector<long long> x(n);
    for(int i=0;i<n;i++){
        cin>>x[i];
    }
    long long ans=0;
    long long j=0;
    for(int i=0;i<n;i++){
        while(j+1<n && x[j+1]-x[i]<=d){
            j++;
        }
        long long k=j-i;            
        ans+=k*(k-1)/2;
    }
    cout<<ans<<endl;
}