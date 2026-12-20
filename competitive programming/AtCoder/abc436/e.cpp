#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

struct DSU{
    std::vector<int>f,siz;
    DSU(){};
    DSU(int n){
        init(n);
    }

    void init(int n){
        f.resize(n+1);
        for(int i=0;i<=n;i++) f[i]=i;
        siz.assign(n+1,1);
    }

    int find(int u){
        while(u!=f[u]){
            u=f[u]=f[f[u]];
        }
        return u;
    }

    bool same(int u,int v){
        return find(u)==find(v);
    }

    bool merge(int u,int v){
        u=find(u);
        v=find(v);
        if(u==v){
            return false;
        }
        if(siz[v]>siz[u]){
            std::swap(u,v);
        }
        f[v]=u;
        siz[u]+=siz[v];
        return true;
    }

    int size(int x){
        return siz[find(x)];
    }
};
void solve(){
    int n;
    std::cin>>n;
    std::vector<int>g(n+1);
    for(int i=1;i<=n;i++){
        std::cin>>g[i];
    }   
    std::vector<int>vis(n+1,0); 
    DSU dsu(n);
    auto dfs=[&](auto&&self,int f,int u) -> void {
        if(vis[u]) return;
        vis[u]=1;
        dsu.merge(f,u);
        self(self,u,g[u]);
    };
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            dfs(dfs,i,i);
        }
    }
    std::map<int,int>flg;
    ll ans=0;
    for(int i=1;i<=n;i++){
        int f=dsu.find(i);
        if(dsu.size(f)==1||flg[f]){
            continue;
        }else{
            int x=dsu.size(f);
            ans+=1LL*x*(x-1)/2;
            flg[f]=1;
        }
    }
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