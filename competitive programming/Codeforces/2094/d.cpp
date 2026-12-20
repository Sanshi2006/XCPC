#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;


void solve(){
    string a,b;
    cin>>a>>b;
    if(a==b){
        cout<<"YES\n";
        return;
    }else if(b.size()<=a.size()) {
        cout<<"NO\n";
        return; 
    }
    int i=0,j=0;
    while(i<a.size()&&j<b.size()){
        if(a[i]!=b[j]){
            cout<<"NO\n";
            return;
        }else{
            int x=i,y=j;
            while(x<a.size()&&a[x]==a[i]) x++;
            while(y<b.size()&&b[y]==b[j]) y++;
            if((y-j)>=(x-i)&&(y-j)<=2*(x-i)){
                i=x;
                j=y;
                continue;
            }else{
                cout<<"NO\n";
                return;
            }
        }
    }
    if(i!=a.size()||j!=b.size()) cout<<"NO\n";
    else cout<<"YES\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}