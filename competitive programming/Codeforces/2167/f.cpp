#include<bits/stdc++.h>

using i64 = long long;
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
    int n, k;
    std::cin >> n >> k;
    std::vector<std::vector<int>>adj(n + 1);
    for(int i = 1; i < n; i++){
        int u, v;
        std::cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    std::vector<int>siz(n + 1), dp(n + 1);
    {
        auto dfs = [&](auto &&self, int f, int u) -> void {
            siz[u] = 1;
            for(auto c : adj[u]){
                if(c == f){
                    continue;
                }
                self(self, u, c);
                siz[u] += siz[c];
            }
            dp[0] += (siz[u] >= k);
        };
        dfs(dfs, 0, 1);
    }

    auto dfs = [&](auto &&self, int f, int u) -> void {
        dp[u] = dp[f];

        if(f){
            if(siz[u] < k){
                if(n - siz[u] >= k){
                    dp[u]++;
                }
            }else{
                if(n - siz[u] < k){
                    dp[u]--;
                }
            }
        }
        for(auto c : adj[u]){
            if(c == f){
                continue;
            }
            self(self, u, c);
        }
    };
    dfs(dfs, 0, 1);
    // for(int i = 0 ; i <= n; i++){
    //     std::cout << siz[i] << " \n"[i == n];
    // }
    // for(int i = 0 ; i <= n; i++){
    //     std::cout << dp[i] << " \n"[i == n];
    // }
    i64 ans = std::accumulate(dp.begin() + 1, dp.end(), 0LL);
    std::cout << ans << "\n";
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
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