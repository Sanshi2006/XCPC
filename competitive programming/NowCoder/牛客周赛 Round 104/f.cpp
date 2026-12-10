#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    vector<vector<int>>adj(n+1);
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int>dep(n+1,0);
    vector<vector<int>>fa(n+1,vector<int>(20));
    auto dfs=[&](auto&&self,int f,int u) -> void {
        dep[u]=dep[f]+1;
        fa[u][0]=f;
        for(int i=1;(1<<i)<=dep[u];i++){
            fa[u][i]=fa[fa[u][i-1]][i-1];
        }
        for(auto c:adj[u]){
            if(c!=f) self(self,u,c);
        }
    };
    auto LCA=[&](int u,int v){
        if(dep[u]<dep[v]) swap(u,v);
        while(dep[u]>dep[v]){
            u=fa[u][__lg(dep[u]-dep[v])];
        }
        if(u==v) return u;
        for(int i=__lg(dep[u]);i>=0;i--){
            if(fa[u][i]!=fa[v][i]){
                u=fa[u][i];
                v=fa[v][i];
            }
        }
        return fa[u][0];
    };
    dfs(dfs,0,n);
    vector<ll>g(n+1,0);
    g[1]=1;
    int u=1;
    for(int i=2;i<=n;i++){
        u=LCA(u,i);
        g[u]=i;
    }
    auto dfs2=[&](auto&&self,int f,int u) -> ll {
        ll mx=g[u];
        for(auto c:adj[u]){
            if(c==f) continue;
            mx=max(mx,self(self,u,c)); 
        }
        g[u]=mx;
        return g[u];
    };
    dfs2(dfs2,0,n);
    ll ans=accumulate(g.begin()+1,g.end(),0LL);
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
    // cin>>t;
    while(t--){
        solve();
    }
    return 0;
}   
/* 

*/  