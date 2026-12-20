#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

int cur=0,d;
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
        if(siz[v]<d&&siz[u]<d&&siz[v]+siz[u]>=d){
            cur++;
        }
        if(siz[v]>=d&&siz[u]>=d){
            cur--;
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
    int n,m,x;
    std::cin>>n>>m>>x>>d;
    std::vector<int>h(n),H(x),p(n);
    std::vector<std::vector<int>>adj(n);
    for(int i=0;i<n;i++){
        std::cin>>h[i];
    }
    std::iota(p.begin(),p.end(),0);
    std::sort(p.begin(),p.end(),[&](const int&xx,const int&yy){
        if(h[xx]==h[yy]){
            return xx<yy;
        }
        return h[xx]>h[yy];
    });
    for(int i=0;i<m;i++){
        int u,v;
        std::cin>>u>>v;
        u--,v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for(int i=0;i<n;i++){
        std::sort(adj[i].begin(),adj[i].end(),[&](const int&xx,const int&yy){
            return h[xx]>h[yy];
        });
    }
    for(int i=x-1;i>=0;i--){
        std::cin>>H[i];
    }
    DSU dsu(n);
    std::vector<int>res;
    for(int i=0,inx=0;i<x;i++){
        int j=inx;
        // std::cerr<<i<<":";
        while(j<n&&h[p[j]]>H[i]){
            if(d==1){
                cur++;
            }
            // std::cerr<<p[j]<<" ";
            for(auto c:adj[p[j]]){
                if(h[c]<=H[i]){
                    break;
                }
                dsu.merge(c,p[j]);
            }
            j++;
        }
        res.push_back(cur);
        inx=j;
    }
    std::reverse(res.begin(),res.end());
    for(int i=0;i<x;i++){
        std::cout<<res[i]<<"\n";
    }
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