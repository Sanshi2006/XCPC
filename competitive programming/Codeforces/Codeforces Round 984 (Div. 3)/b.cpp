#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,k;
    cin>>n>>k;
    vector<ll>g(k);
    for(int i=0;i<k;i++){
        int a,b;
        cin>>a>>b;
        a--;
        g[a]+=b;
    }
    sort(g.begin(),g.end(),greater<>());
    ll ans=0;
    for(int i=0;i<min(n,k);i++) ans+=g[i];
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
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  