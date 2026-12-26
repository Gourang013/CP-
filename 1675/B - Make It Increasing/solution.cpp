#include<iostream>
#include<vector>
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
        int op=0;
        bool possible=true;
        for(int i=n-2;i>=0;i--){             
            while(a[i]>=a[i+1] && a[i]>0){   
                a[i]/=2;
                op++;
            }
            if(a[i]>=a[i+1]){                
                possible=false;
                break;
            }
        }
        if(possible) cout<<op<<endl;
        else cout<<-1<<endl;
    }
}