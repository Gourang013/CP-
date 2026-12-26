#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    int ones = 0;
    int n;
    while(t--){
        cin >>n;
        ones = 0;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            if(x==1) ones++;
        }
        if(ones*2>=n) cout<<"Bessie"<<endl;
        else cout<<"Elsie"<<endl;
    }
}