#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        int sum=0;
        int max1=0;
        bool mid=false;
        for(int i=0;i<n;i++){
            cin>>a[i];
            sum+=a[i];
            max1=max(max1,a[i]);
            if(i>0 && i<n-1 && a[i]>=2){
                mid=true;
            }
        }
        if(max1<=1){
            cout<<-1<<endl;
        }
        else if(mid){
            cout<<sum-1<<endl;
        }
        else{
            cout<<a[0]+a[n-1]-1<<endl;
        }
    }
}