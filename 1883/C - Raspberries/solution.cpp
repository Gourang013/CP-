#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>> t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int count=0;
        int mincount=k;
        for(int i=0;i<n;i++){
            count= (k-a[i]%k)%k;
            mincount=min(mincount,count);
        }
        if(k==4){                           
            int evens=0;
            for(int i=0;i<n;i++){
                if(a[i]%2==0) evens++;
            }
            mincount=min(mincount, max(0, 2-evens));
        }
        cout<<mincount<<endl;
    }
}