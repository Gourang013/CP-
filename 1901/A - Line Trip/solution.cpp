#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n, x;
        cin >> n >> x;
        vector<int> a(n);
        int maxtank=0;
        for (int i = 0; i < n; i++) cin >> a[i];
        for(int i=0;i<=n-2;i++){
            int tank=a[i+1]-a[i];
            maxtank=max(tank,maxtank);
        }
        int case1=a[0];
        int case2=2*(x-a[n-1]);
        if(maxtank>case1 && maxtank>case2){
            cout<<maxtank<<endl;
        }
        else if(maxtank<case1 && maxtank>case2){
            cout<< case1<<endl;
        }
        else if(maxtank>case1 && maxtank<case2){
            cout<< case2<<endl;
        }
        else{
            cout<<max(case1,case2)<<endl;
        }
    }
}