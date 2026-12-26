#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long x,n;
        cin>>x>>n;
        long long base=(n/4)*4;
        for(long long i=base+1;i<=n;i++){
            if(x%2==0){
                x-=i;
            }
            else{
                x+=i;
            }
        }
        cout<<x<<"
";
    }
}