#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,x,y;
        cin>>n>>x>>y;
        long long m = x < y ? x : y;
        cout<<(n + m - 1)/m<<endl;
    }
    return 0;
}