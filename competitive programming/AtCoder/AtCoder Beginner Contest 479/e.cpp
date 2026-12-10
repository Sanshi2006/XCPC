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
    int n;
    std::cin >> n;

    std::vector<std::vector<pii>>adj(n);
    for(int i = 1; i < n; i++){
        int u, v;
        std::cin >> u >> v;
        u--, v--;
        adj[u].push_back({v, i});
        adj[v].push_back({u, i});
    }

    std::vector<int>siz(n, 1);
    std::vector<i64>d(n, 0);

    auto dfs1 = [&](auto &&self, int f, int u, int ord) -> void {
        for(auto [c, nxt] : adj[u]){
            if(c == f){
                continue;
            }
            self(self, u, c, nxt);
            siz[u] += siz[c];
        }

        if(siz[u] > n / 2){
            d[u] += ord;
        }else{
            d[0] += ord;
            d[u] -= ord;
        }
    };
    dfs1(dfs1, -1, 0, 0);

    std::vector<i64>ans(n);
    auto dfs = [&](auto &&self, int f, int u, i64 cur) -> void {
        cur += d[u];
        ans[u] = cur;
        
        for(auto [c, _] : adj[u]){
            if(c == f){
                continue;
            }
            self(self, u, c, cur);
        }
    };
    dfs(dfs, -1, 0, 0);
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
    