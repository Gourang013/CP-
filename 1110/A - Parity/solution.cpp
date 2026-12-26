#include<iostream>
#include<vector>
using namespace std;
int main(){
    long long b,k;
    cin>>b>>k;
    vector<long long> a(k);
    for(int i=0;i<k;i++){
        cin>>a[i];
    }
    long long n=0;
    for(int i=0;i<k;i++){
        n=n*b+a[i];
    }
    if(n%2==0){
        cout<<"even"<<endl;
    }
    else{
        cout<<"odd"<<endl;
    }
    return 0;
}