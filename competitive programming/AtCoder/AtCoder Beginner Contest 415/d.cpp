#include<bits/stdc++.h>

using namespace std;

using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    ll n;
    int m;
    cin>>n>>m;
    vector<pll>g(m);
    for(int i=0;i<m;i++) cin>>g[i].first>>g[i].second;
    sort(g.begin(),g.end(),[](const pll&x,const pll&y){
        ll t=x.first-x.second,q=y.first-y.second;
        if(t==q) return x.first<y.first;
        else return t<q;
    });
    ll ans=0;
    for(int i=0;i<m;i++){
        if(n<g[i].first) continue;
        ll x=g[i].first-g[i].second;
        ll t=(n-g[i].first+x)/x;
        ans+=t;
        n-=t*x;
    }
    cout<<ans<<"\n";
}  
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    // cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  