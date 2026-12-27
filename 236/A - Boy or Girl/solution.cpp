#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    unordered_map<char,int> freq;
    for(int i=0;i<s.length();i++){
        freq[s[i]]++;
    }
    int countdistinct=freq.size();
    if(countdistinct%2==0){
        cout<<"CHAT WITH HER!"<<endl;
    }
    else{
        cout<<"IGNORE HIM!"<<endl;
    }
}