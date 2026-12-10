#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

constexpr int mod=1e9+7;
ll ksm(ll a,ll b){
    a%=mod;
    ll res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
void solve(){
    int n;
    cin>>n;
    vector<ll>g(n+1),pre(n+1,0);
    for(int i=1;i<=n;i++){
        cin>>g[i];
        pre[i]=(pre[i-1]+g[i])%mod;
    }
    ll ans=0;
    for(int i=1;i<n;i++){
        ll tmp=(g[i]*((pre[n]+mod-pre[i])%mod))%mod;
        ans=(ans+tmp)%mod;
    }
    ll tmp=1LL*(n-1)*n/2;
    tmp=ksm(tmp,mod-2);
    ans=ans*tmp%mod;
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