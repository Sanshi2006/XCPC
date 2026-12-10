#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

using pli=pair<ll,int>;
void solve(){
    int n,m;
    cin>>n>>m;
    vector<vector<pii>>adj(n);
    while(m--){
        int u,v,w;
        cin>>u>>v>>w;
        u--,v--;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    vector<ll>mindis(n,INF);
    vector<int>vis(n,0);
    priority_queue<pli,vector<pli>,greater<pli>>que;
    que.push({0,0});
    mindis[0]=0;
    while(!que.empty()){
        auto [x,y]=que.top();
        que.pop();
        if(vis[y]) continue;
        vis[y]=1;
        ll mn=inf;
        for(auto [u,w]:adj[y]){
            mn=min(mn,2LL*w);
            if(!vis[u]&&mindis[u]>x+w){
                mindis[u]=x+w;
                que.push({mindis[u],u});
            }
        }
        for(auto [u,w]:adj[y]){
            if(!vis[u]&&mindis[u]>x+mn){
                mindis[u]=x+mn;
                que.push({mindis[u],u});
            }
        }
    }
    // for(int i=0;i<n;i++) cout<<mindis[i]<<" \n"[i==n-1];
    if(mindis[n-1]==INF) mindis[n-1]=-1;
    cout<<mindis[n-1]<<"\n";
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