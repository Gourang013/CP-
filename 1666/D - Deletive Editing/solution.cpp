#include<iostream>
#include<string>
#include <algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s,p;
        cin>>s>>p;
        int need[26]={0};
        for(char c : p){
            need[c-'A']++;
        }
        string res="";
        for(int i=s.size()-1;i>=0;i--){
            if(need[s[i]-'A']>0){
                need[s[i]-'A']--;
                res+=s[i];
            }
        }
        reverse(res.begin(),res.end());
        if(res==p) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}