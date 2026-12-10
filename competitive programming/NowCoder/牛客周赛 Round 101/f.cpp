#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

constexpr int N=1e6+10;
ll g[N];
void solve(){
    ll bs,c0,mod;
    cin>>bs>>c0>>mod;
    g[0]=0;
    unordered_map<ll,int>cnt;
    auto ksm=[&](ll a,ll b){
        ll res=1%mod;
        a%=mod;
        while(b){
            if(b&1) res=res*a%mod;
            a=a*a%mod;
            b>>=1;
        } 
        return res;
    };
    ll pre=c0,len,x;
    int idx;
    for(int i=1;i<N;i++){
        ll t=ksm(bs,pre);
        if(cnt.contains(t)){
            idx=cnt[t],len=i-idx;
            x=(g[i-1]-g[idx-1]+mod)%mod;
            break;
        }
        cnt[t]=i;
        g[i]=(g[i-1]+t)%mod;
        pre=t;
    }
    int q;
    cin>>q;
    while(q--){
        ll k;
        cin>>k;
        ll ans;
        if(k<=idx) ans=g[k];
        else {
            ll a=(k-idx+1)/len%mod;
            a=a*x%mod;
            ll lft=(k-idx+1)%len;
            ans=(a+g[idx+lft-1])%mod;
        }
        cout<<ans<<"\n";
    }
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