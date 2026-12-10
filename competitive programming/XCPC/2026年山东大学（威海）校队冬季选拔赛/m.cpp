#include<bits/stdc++.h>

using i64 = long long;
using u32 = unsigned;
using u64 = unsigned long long;
using i128 = __int128;
using u128 = unsigned __int128;
using pii = std::pair<int,int>;
using pll = std::pair<i64,i64>;
using pli = std::pair<i64,int>;
using pil = std::pair<int,i64>;
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fLL;
constexpr int inf = 0x3f3f3f3f;

void solve(){
    int n, m, k, s;
    std::cin >> n >> m >> k >> s;
    s--;

    std::vector<std::vector<pii>>adj(n), radj(n);
    for(int i = 0; i < m; i++){
        int u, v, w;
        std::cin >> u >> v >> w;
        u--, v--;
        adj[u].push_back({v, w});
        radj[v].push_back({u, w});
    }

    std::vector dis(n, std::vector<i64>(k + 1, INF));
    std::vector rdis(n, std::vector<i64>(k + 1, INF));
    dis[s][0] = rdis[s][0] = 0;
    std::priority_queue<std::array<i64, 3>, std::vector<std::array<i64, 3>>, std::greater<>>que;
    que.push({0, s, 0});
    std::vector vis(n, std::vector<int>(k + 1));
    while(!que.empty()){
        auto [y, u, t] = que.top();
        que.pop();
        if(vis[u][t]){
            continue;
        }
        vis[u][t] = 1;

        for(auto [v, w] : adj[u]){
            if(!vis[v][t] && dis[v][t] > dis[u][t] + w){
                dis[v][t] = dis[u][t] + w;
                que.push({dis[v][t], v, t});
            }
            if(t + 1 <= k && !vis[v][t + 1] && dis[v][t + 1] > dis[u][t]){
                dis[v][t + 1] = dis[u][t];
                que.push({dis[v][t + 1], v, t + 1});
            }
        }
    }

    vis.assign(n, std::vector<int>(k + 1));
    que.push({0, s, 0});
    while(!que.empty()){
        auto [y, u, t] = que.top();
        que.pop();
        if(vis[u][t]){
            continue;
        }
        vis[u][t] = 1;

        for(auto [v, w] : radj[u]){
            if(!vis[v][t] && rdis[v][t] > rdis[u][t] + w){
                rdis[v][t] = rdis[u][t] + w;
                que.push({rdis[v][t], v, t});
            }
            if(t + 1 <= k && !vis[v][t + 1] && rdis[v][t + 1] > rdis[u][t]){
                rdis[v][t + 1] = rdis[u][t];
                que.push({rdis[v][t + 1], v,t + 1 });
            }
        }
    }

    for(int i = 0; i < n; i++){
        for(int j = 1; j <= k; j++){
            dis[i][j] = std::min(dis[i][j], dis[i][j - 1]);
            rdis[i][j] = std::min(rdis[i][j], rdis[i][j - 1]);
        }
    }

    i64 ans = 0;
    for(int i = 0; i < n; i++){
        if(i == s){
            continue;
        }
        i64 cur = INF;
        for(int j = 0; j <= k; j++){
            cur = std::min(cur, dis[i][j] + rdis[i][k - j]);
        }
        ans += cur;
    }
    std::cout << ans << "\n";
}                


int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    