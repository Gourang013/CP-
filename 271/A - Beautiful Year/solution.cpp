#include<iostream>
using namespace std;
bool hasdistinctdigs(int y){
    int a=y/1000;
    int b=(y/100)%10;
    int c=(y/10)%10;
    int d=y%10;
    return a!=b && a!=c && a!=d && b!=c && b!=d && c!=d;
}
 
int main(){
    int y;
    cin>>y;
    for(int year=y+1; ;year++){
        if(hasdistinctdigs(year)){
            cout<<year<<endl;
            break;
        }
    }
    return 0;
}