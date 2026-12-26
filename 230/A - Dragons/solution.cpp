#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    int s,n;
    cin>>s>>n;
    vector<pair<int,int>> dragons(n);
    for(int i=0;i<n;i++){
        cin>>dragons[i].first>>dragons[i].second;
    }
    sort(dragons.begin(),dragons.end());
    bool flag=true;
    for(int i=0;i<n;i++){
        if(s>dragons[i].first){
            s+=dragons[i].second;
        }else{
            flag=false;
            break;
        }
    }
    if(flag){
        cout<<"YES
";
    }else{
        cout<<"NO
";
    }
    return 0;
}