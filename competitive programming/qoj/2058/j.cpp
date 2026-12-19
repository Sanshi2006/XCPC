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
    int n, m, k;
    std::cin >> n >> m >> k;

    std::vector<int>a(n);
    std::vector<i64>ans(n, -1);
    std::priority_queue<std::array<i64,3>, std::vector<std::array<i64,3>>, std::greater<>>que;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        if(a[i] == 0){
            que.push({0, 0, i});//0拓扑 1强制 2减
            ans[i] = 0;
        }
    }

    for(int i = 0; i < k; i++){
        int t, s;
        std::cin >> t >> s;
        for(int j = 0; j < s; j++){
            int x;
            std::cin >> x;
            x--;
            que.push({t, 1, x});
        }
    }

    std::vector<std::vector<pii>>adj(n);
    for(int i = 0; i < m; i++){
        int u, v, w;
        std::cin >> u >> v >> w;
        u--, v--;
        adj[u].push_back({v, w});
    }

    std::vector<int>vis(n);
    while(!que.empty()){
        auto [x, y, z] = que.top();
        que.pop();
        // std::cerr << x << " " << y << " " << z + 1 << std::endl;
        if(vis[z]){
            continue;
        }

        if(y == 2){
            a[z]--;
            if(a[z] == 0){
                ans[z] = x;
                que.push({x, 0, z});
            }
        }else if(y == 1){
            ans[z] = x;
            a[z] = 0;
            que.push({x, 0, z}); 
        }else{
            vis[z] = 1;
            for(auto [u, w] : adj[z]){
                if(vis[u]){
                    continue;
                }
                que.push({x + w, 2, u});
            }
        }
    }

    for(int i = 0; i < n; i++){
        std::cout << ans[i] << " \n"[i == n - 1];
    }
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
