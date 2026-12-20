#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

constexpr int mod=1e9+7;
void solve(){
    int n;
    cin>>n;
    vector<ll>g(21,0);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        for(int j=0;j<21;j++){
            if(x>>j&1) g[j]++;
        }
    }
    ll ans=0;
    auto ksm=[](ll a,ll b){
        ll res=1;
        a%=mod;
        while(b){
            if(b&1) res=res*a%mod;
            a=a*a%mod;
            b>>=1;
        }
        return res;
    };
    for(int i=0;i<21;i++){
        if(g[i]){
            ans=ans+ksm(2,g[i])-1+mod;
            ans%=mod;
        }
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

    int T=1;
    // cin>>T;
    while(T--){
        solve();
    }

    return 0; 
}   
/* 

*/  