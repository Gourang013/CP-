#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long x,y,k;
        cin>>x>>y>>k;
        long long d=y-x;
        long long tasktodo=0;
 
        for(long long i=0;i<k;i++){
            if(x+i>d){                
                tasktodo += (k-i)*d;
                break;
            }
            long long taskperemployee=(y+i)/(x+i);
            long long taskdone=(x+i)*taskperemployee;
            tasktodo=tasktodo+y+i-taskdone;
        }
 
        cout<<tasktodo<<endl;
    }
}