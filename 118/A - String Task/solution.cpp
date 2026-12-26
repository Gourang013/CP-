#include<bits/stdc++.h>
using namespace std;
bool is_consonant(char ch){
    char c=tolower(ch);
    if(c<'a' || c>'z'){
        return false;
    }
    return !(c=='a'|| c=='e'|| c=='i'|| c=='o' || c=='u'|| c=='y' );
}
 
int main(){
    string s;
    cin>>s;
    int n=s.length();
    string ans;
    for(int i=0;i<n;i++){
        if(is_consonant(s[i])){
            ans.push_back('.');
            ans.push_back(tolower(s[i]));
        }
        else{
            continue;
        }
    }
    cout<<ans<<endl;
}