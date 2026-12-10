#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

constexpr int mod=998244353;
inline ll ksm(ll a,ll b){
    ll res=1;
    a%=mod;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
inline ll pgcd(ll a,ll b,ll c,ll d){
    if(a==1||c==1||b==0||d==0) return 1;
    if(b<d){
        swap(a,c);
        swap(b,d);
    }
    ll g=gcd(a,c);
    ll ans=ksm(g,d);
    ll x=c/g;
    return ans*pgcd(g,b-d,x,d)%mod;
}
void solve(){
    ll a,b,c,d;
    cin>>a>>b>>c>>d;
    ll ans=pgcd(a,b,c,d);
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