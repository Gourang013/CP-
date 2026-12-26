#include<iostream>
#include <vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin >> n;
        int countone=0;
        int countnegone=0;
        vector <int> a(n);
        for(int i=0;i<n;i++){
            cin >>a[i];
            if(a[i]==-1){
                countnegone++;
            }
            else{
                countone++;
            }
        }
        int ops=0;
        while(countnegone>countone){
            countnegone--;
            countone++;
            ops++;
        }
        if(countnegone%2!=0){
            ops++;
        }
        cout<<ops<<endl;
    }
    return 0;
}