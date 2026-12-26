#include <iostream>
#include <string>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin>> s;
        int l=s.length();
        int count=0;
        int maxcount=0;
        for(int i=0;i<l-1;i++){
            if(s[i]==s[i+1]){
                count++;
            }
            else{
                count=0;
            }
            maxcount=max(maxcount,count);
        }
        cout<<maxcount+2<<endl;
    }
}