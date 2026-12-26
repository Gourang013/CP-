#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<int> a(n);
        set<pair<int,int>> s;
        for(int i=0;i<n;i++){
            cin>>a[i];
            s.insert({a[i],i});
        }
 
        while(q--){
            int type;
            cin>> type;
            if(type==1){
                int p;
                int v;
                cin>>p>>v;
                p=p-1;
                s.erase({a[p],p});
                a[p]=v;
                s.insert({a[p],p});
            }
 
            else{
                int x;
                cin>>x;
 
                int min1=s.begin()->first;
                int u= s.begin()->second;
                int max1=s.rbegin()->first;
                int v=s.rbegin()->second;
 
                if(x<min1 || x>max1){
                    cout<<-1<<endl;
                    continue;
                }
 
                if(u==v){
                    if(u<n-1){
                        cout<<u+1<<endl;
                    }
                    else{
                        cout<<u<<endl;
                    }
                    continue;
                }
 
                if(x==min1){
                    if(u<n-1){
                        cout<<u+1<<endl;
                    }
                    else{
                        cout<<u<<endl;
                    }
                    continue;
                }
 
                if(x==max1){
                    if(v<n-1){
                        cout<<v+1<<endl;
                    }
                    else{
                        cout<<v<<endl;
                    }
                    continue;
                }
 
                int l=u;
                int r=v;
                if(u>v){
                    l=v;
                    r=u;
                }
 
                while(r-l>1){
                    int mid=l+(r-l)/2;
                    if(a[l]<=x){
                        if(a[mid]<=x){
                            l=mid;
                        }
                        else{
                            r=mid;
                        }
                    }
                    else{
                        if(a[mid]>x){
                            l=mid;
                        }
                        else{
                            r=mid;
                        }
                    }
                }
                cout<<l+1<<endl;
            }
 
        }
    }
    return 0;
}