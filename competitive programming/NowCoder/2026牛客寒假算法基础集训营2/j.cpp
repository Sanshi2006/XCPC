#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n,m;
    std::cin>>n>>m;
    std::vector<std::vector<int>>adj(n);
    for(int i=0;i<m;i++){
        int u,v;
        std::cin>>u>>v;
        u--,v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    std::vector<int>p(n);
    std::iota(p.begin(),p.end(),0);
    std::sort(p.begin(),p.end(),[&](const int&x,const int&y){
        return adj[x].size()>adj[y].size();
    });
    std::vector<int>mindis(n,inf);
    for(int i=0;i<n;){
        std::queue<pii>que;
        std::vector<int>dis(n,inf);
        int siz=adj[p[i]].size();
        while(i<n&&adj[p[i]].size()==siz){
            que.push({p[i],0});
            dis[p[i]]=0;
            i++;
        }    
        while(!que.empty()){
            auto [x,y]=que.front();
            que.pop();
            for(auto c:adj[x]){
                if(dis[c]>dis[x]+1){
                    dis[c]=dis[x]+1;
                    if(adj[c].size()<siz){
                        mindis[c]=std::min(mindis[c],dis[c]);
                    }
                    que.push({c,dis[c]});
                }
            }
        }
    }
    for(int i=0;i<n;i++){
        if(mindis[i]==inf){
            mindis[i]=-1;
        }
        std::cout<<mindis[i]<<" \n"[i==n-1];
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