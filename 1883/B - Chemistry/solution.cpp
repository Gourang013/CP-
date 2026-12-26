#include<iostream>
#include<string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        int freq[26]={0};
        int count=0;
        for(int i=0;i<n;i++){
            freq[s[i]-'a']++;
        }
        for(int i=0;i<26;i++){
            if(freq[i]%2!=0){
                count++;
            }
        }
        if(count<=k+1){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }            
    }
}