#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];  
        }
        sort(a.begin(),a.end());
        int maxkept=0;
        for(int i=0;i<n;i++){
            if(i>0 && a[i]==a[i-1]){
                continue;
            }
            int count=0;
            for(int j=i;j<n;j++){
                if(a[j]%a[i]==0){
                    count++;
                }
            }
            maxkept=max(maxkept,count);
        }
        cout<<n-maxkept<<"
";
    } 
}