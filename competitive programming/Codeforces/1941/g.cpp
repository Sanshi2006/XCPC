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
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;
constexpr int inf = 0x3f3f3f3f;

void solve(){
    int n, m;
    std::cin >> n >> m;

    std::vector<std::vector<pii>>adj;
    std::map<int, int>p;

    for(int i = 0, cur = n + 1; i < m; i++){
        int u, v, w;
        std::cin >> u >> v >> w;
        u--, v--;
        if(!p.contains(w)){
            p[w] = n;
            n++;
            adj.resize(n);
        }
        w = p[w];
        adj[u].push_back({w, 1});
        adj[v].push_back({w, 1});
        adj[w].push_back({v, 0});
        adj[w].push_back({u, 0});
    }

    int b, e;
    std::cin >> b >> e;
    b--, e--;

    std::vector<int>dis(n, inf), vis(n);
    std::deque<int>que;

    que.push_back(b);
    dis[b] = 0;

    while(!que.empty()){
        int x = que.front();
        que.pop_front();

        if(vis[x]){
            continue;
        }
        vis[x] = 1;

        for(auto [u, w] : adj[x]){
            if(dis[u] > dis[x] + w){
                dis[u] = dis[x] + w;
                if(w){
                    que.push_back(u);
                }else{
                    que.push_front(u);
                }
            }
        }
    }

    std::cout << dis[e] << "\n";
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
#endif  

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  