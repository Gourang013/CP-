#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long x,y,z;
        cin>>x>>y>>z;
        long long totalRounds=x+y+z;
 
        if(y>=z){
            cout<< string(totalRounds,'R')<<endl;
        }
        else if(z>=x){
            cout<< string(totalRounds,'S')<<endl;
        }
        else{
            cout<< string(totalRounds,'P')<<endl;
        }
 
    }
    return 0;
}