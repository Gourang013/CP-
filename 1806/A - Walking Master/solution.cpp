#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        int moves=0;
        while(b<d){
            a++;
            b++;
            moves++;
        }
        while(a>c){
            a--;
            moves++;
        }
        if(a==c && b==d){
            cout<<moves<<endl;
        }
        else{
            cout<<-1<<endl;
        }
    }
}