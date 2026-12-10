#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

constexpr int mod=1e9+7;
void solve(){
    auto ksm=[&](ll a,ll b){
        ll res=1;
        a%=mod;
        while(b){
            if(b&1){
                res=res*a%mod;
            }
            b>>=1;
            a=a*a%mod;
        }
        return res;
    };
    int n;
    std::cin>>n;
    std::vector<std::vector<int>>adj(n+1);
    for(int i=1;i<n;i++){
        int u,v;
        std::cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    ll ans=0;
    auto dfs=[&](auto&&self,int f,int u,int cnt,ll p) -> void {
        if(f&&adj[u].size()==1){
            ans=(ans+cnt*p%mod)%mod;
            return;
        }

        int siz=adj[u].size();
        ll np=ksm(siz,mod-2);
        for(auto c:adj[u]){
            if(c==f){   
                ans=(ans+cnt*p%mod*np%mod)%mod;
                continue;
            }
            self(self,u,c,cnt+1,p*np%mod);
        }
    };
    dfs(dfs,0,1,1,1);
    std::cout<<ans<<"\n";
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    // std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  