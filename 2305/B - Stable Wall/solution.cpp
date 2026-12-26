#include<iostream>
#include<vector>
#include<string>
#include <algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<string> layer(n);
 
        for(int i=0;i<n;i++){
            cin>>layer[i];
        }
        
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int brickfirst=count(layer[i].begin(),layer[i].end(),'#');
                int bricksecond=count(layer[j].begin(),layer[j].end(),'#');
                if(bricksecond>brickfirst){
                    swap(layer[i],layer[j]);
                }
            }
        }
        bool ok=true;
        for(int i=0;i+1<n && ok;i++){
            for(int j=0;j<m;j++){
                if(layer[i+1][j]=='#'&& layer[i][j]!='#'){
                    ok=false;
                    break;
                }
            }
        }
        cout<<(ok? "YES
": "NO
");
    }
    return 0;
}