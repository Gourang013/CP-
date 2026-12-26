#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        string p,q;
        cin>>p>>q;
        vector<int> freq(26,0);
        for(int i=0;i<n;i++){
            freq[p[i]-'a']++;
        }
        for(int i=0;i<m;i++){
            freq[q[i]-'a']--;
        }
        vector<int> target(26,0);
        target['s'-'a']=1;
        target['i'-'a']=1;
        target['x'-'a']=1;
 
        if(freq==target){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}