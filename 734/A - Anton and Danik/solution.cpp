#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int acount=0;
    int dcount=0;
    for(char c:s){
        if(c=='A'){
            acount++;
        }
        else{
            dcount++;
        }
    }
    if(acount==dcount){
        cout<<"Friendship"<<endl;
    }
    else if(acount>dcount){
        cout<<"Anton"<<endl;
    }
    else{
        cout<<"Danik"<<endl;
    }
}