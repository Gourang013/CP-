#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        if(n%2!=0 || n<4){
            cout<<-1<<endl;
        }
        else{
            long long x=(n+5)/6;  
            long long y=n/4;
            if(x<1){
                x=y;
            }     
            cout<<x<<" "<<y<<endl;
        }
    }
}