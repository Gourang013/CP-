#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>> n;
        string s;
        cin>> s;
        int st=0;
        int end=n-1;
        while(end>st && s[st]!=s[end]){ 
            st++;
            end--;
        }
        cout<<end-st+1<<endl;
    }
    return 0;
 
}