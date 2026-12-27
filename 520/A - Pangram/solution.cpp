#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    unordered_map<int,int> freq;
    for(int i=0;i<n;i++){
        s[i]=tolower(s[i]);
        freq[s[i]]++;
    }
    int n1=freq.size();
    if(n1==26){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
}