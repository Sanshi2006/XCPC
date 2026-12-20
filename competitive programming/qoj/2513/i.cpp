#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

struct dat{
    int cnt;
    int w;
    int cur;
    bool operator>(const dat&x)const{
        if(cnt==x.cnt) return w>x.w;
        else return cnt>x.cnt;
    };
};
void solve(){
    int n,m,V,stt;
    cin>>n>>m>>V>>stt;
    stt--;
    vector<vector<pii>>adj(n);
    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        u--,v--;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    vector<pii>dis(n,{inf,0});
    vector<int>vis(n,0);
    dis[stt].first=1;
    priority_queue<dat,vector<dat>,greater<>>que;
    que.push({1,0,stt});
    while(!que.empty()){
        auto [cnt,w,cur]=que.top();
        que.pop();
        if(vis[cur]) continue;
        vis[cur]=1;
        for(auto [x,y]:adj[cur]){
            if(w+y<=V){
                if(dis[x].first>cnt||(dis[x].first==cnt&&dis[x].second>w+y)){
                    dis[x]={cnt,w+y};
                    que.push({cnt,w+y,x});
                }
            }else{
                if(dis[x].first>cnt+1||(dis[x].first==cnt+1&&dis[x].second>y)){
                    dis[x]={cnt+1,y};
                    que.push({cnt+1,y,x});
                }
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<(dis[i].first==inf?-1:dis[i].first)<<" \n"[i==n-1];
    }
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