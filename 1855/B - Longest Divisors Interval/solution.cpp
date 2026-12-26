#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        int count=0;
        for(long long i=1; n%i==0; i++){
            count++;
        }
        cout<<count<<endl;
    }
    return 0;
}