#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int l,r;
        cin>>l>>r;
        int totalelements=r-l+1;
        int sum=0;
        if(l>0 || r<0){
            cout<<totalelements-1<<"
";
        }
        else if(-l==r){
            cout<<0<<endl;
        }
        else{
            int M=min(-l,r);
            int maxkept=2*M+2;
            cout<<totalelements-maxkept<<"
";
        }
    }
    return 0;
}