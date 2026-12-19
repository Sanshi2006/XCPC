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
    int n;
    std::cin >> n;

    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    std::vector<std::vector<int>>adj(n);
    for(int i = 1; i < n; i++){
        int f;
        std::cin >> f;
        f--;
        adj[f].push_back(i);
    }

    std::vector<int>dep(n), dp(n, 1);

    auto dfs = [&](auto &&self, int f, int u) -> void {
        if(f != -1){
            dep[u] = dep[f] + 1;
            if(a[f] == a[u] + 1){
                dp[u] += dp[f];
            }
        }

        for(auto c : adj[u]){
            if(c == f){
                continue;
            }
            self(self, u, c);
        }
    };
    dfs(dfs, -1, 0);

    int q;
    std::cin >> q;
    while(q--){
        int u, v;
        std::cin >> u >> v;
        u--, v--;
        int ans = std::min(dp[u], dep[u] - dep[v] + 1);
        std::cout << ans << "\n";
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