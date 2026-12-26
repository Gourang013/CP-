#include <iostream>
#include <vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>> n;
        vector<int> a(n);
        int maxblank=0;
        int blank=0;
        for(int i=0;i<n;i++){
            cin>> a[i];
            if(a[i]==1){
                blank=0;
            }
            else{
                blank++;
            }
            maxblank=max(maxblank,blank);
        }
        cout<<maxblank<<endl;
    }
}