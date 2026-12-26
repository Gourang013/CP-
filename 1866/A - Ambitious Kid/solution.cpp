#include<iostream>
#include<vector>
#include <climits>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> a(n);
    int min1=0;
    int smallest=INT_MAX;
    for(int i=0;i<n;i++){
        cin>>a[i];
        a[i]=abs(a[i]);
        min1=a[i];
        smallest=min(smallest,min1);
    }
    cout<<smallest<<"
";
}