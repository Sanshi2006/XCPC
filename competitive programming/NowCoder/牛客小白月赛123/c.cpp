#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;


void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>g(n);
    bool ok=true;
    for(int i=0;i<n;i++){
        cin>>g[i];
        if(i&&g[i]<=g[i-1]) ok=false;
    }
    if(ok){
        cout<<0<<"\n";
        return;
    }
    ll l=1,r=1e10;
    ll ans=INF;
    vector<ll>h(n);
    while(l<=r){
        ll mid=l+r>>1;
        auto check=[&](ll x){
            ll pre=g[0];
            h[0]=0;
            for(int i=1;i<n;i++){
                ll dis=0;
                if(g[i]<=pre){
                    dis=(pre-g[i]+x)/x;
                }
                pre=dis*x+g[i];
                h[i]=dis;
            }
            ll cnt=h[0];
            for(int i=1;i<n;i++) cnt+=max(0LL,h[i]-h[i-1]);
            return cnt<=m;
        };
        if(check(mid)){
            ans=mid;
            r=mid-1;
        }else{
            l=mid+1;
        }
    }
    if(ans==INF) ans=-1;
    cout<<ans<<"\n";
}           
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    cin>>T; 
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  