#include<iostream>
#include<vector>
#include <climits>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        int min1=INT_MAX;
        for(int i=0;i<n;i++){
            cin>>a[i];
            min1=min(min1,a[i]);
        }
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=a[i]-min1;
        }
        cout<<sum<<endl;
    }
}