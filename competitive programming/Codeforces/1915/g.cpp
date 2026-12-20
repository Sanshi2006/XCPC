#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

struct dat{
    ll d;
    int u,s;    

    bool operator<(const dat&x)const{
        return d>x.d;
    }
};
void solve(){
    int n,m;
    cin>>n>>m;
    vector<vector<pii>>adj(n+1);
    while(m--){
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    vector<int>v(n+1);
    for(int i=1;i<=n;i++){
        cin>>v[i];
    }
    // dis[i][j] i j
    vector dis(n+1,vector<ll>(1001,INF));
    priority_queue<dat>que;
    que.push({0,1,v[1]});
    while(!que.empty()){
        auto [x,y,z]=que.top();
        que.pop();
        for(auto&[u,w]:adj[y]){
            if(x+z*w<dis[u][min(z,v[u])]){
                dis[u][min(z,v[u])]=x+z*w;
                que.push({x+z*w,u,min(z,v[u])});
            }
        }
    }
    ll ans=*min_element(dis[n].begin(),dis[n].end());
    cout<<ans<<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}

/*

*/  