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
    std::vector<int>a(n+1,0);
    for(int i=1;i<=n;i++){
        std::cin>>a[i];
    }
    DSU dsu(n);
    std::vector<int>vis(n+1,0);
    auto dfs=[&](auto&&self,int u) -> void {
        if(vis[u]){
            return;
        }
        vis[u]=1;
        dsu.merge(u,a[u]);
        self(self,a[u]);
    };
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            dfs(dfs,i);
        }
    }
    bool ok=false;
    for(int i=2;i<=n;i++){
        if(dsu.same(i,i-1)){
            ok=true;
        }
    }
    int ans=0;
    for(int i=1;i<=n;i++){
        if(dsu.find(i)==i){
            ans+=dsu.size(i)-1;
        }
    }
    if(ok){
        ans--;
    }else{
        ans++;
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
    std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  