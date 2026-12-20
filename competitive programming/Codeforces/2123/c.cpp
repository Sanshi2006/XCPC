#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    vector<int>pre(n),suf(n);
    pre[0]=g[0],suf[n-1]=g[n-1];
    int mn=pre[0],mx=suf[n-1];
    for(int i=1;i<n;i++){
        pre[i]=min(g[i],mn);
        mn=pre[i];
    }
    for(int i=n-2;i>=0;i--){
        suf[i]=max(mx,g[i]);
        mx=suf[i];
    }
    for(int i=0;i<n;i++){
        if(suf[i]==g[i]||pre[i]==g[i]) cout<<"1";
        else cout<<"0";
    }
    cout<<"\n";
}
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    // freopen("make.txt","r",stdin);
    // freopen("a.txt","w",stdout);
    
    int t=1;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*

*/ 