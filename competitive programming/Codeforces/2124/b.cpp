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
    ll ans=1LL*n*g[0];
    if(n==2) ans=min(ans,1LL*g[0]+g[1]);
    else {
        ll a=1LL*g[0]+g[1];
        ll b=1LL*g[0]+min(1LL*g[0],1LL*g[1]+g[2]);
        ans=min({ans,a,b});
    }
    cout<<ans<<"\n";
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