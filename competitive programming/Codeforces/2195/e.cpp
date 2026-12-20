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

constexpr int mod = 1e9 + 7;
void solve(){
    int n;
    std::cin >> n;
    std::vector<std::vector<int>>adj(n + 1);
    for(int i = 1; i <= n; i++){
        int u, v;
        std::cin >> u >> v;
        if(u){
            adj[i].push_back(u);
        }
        if(v){
            adj[i].push_back(v);
        }
    }
    std::vector<int>s(n + 1);
    {
        auto dfs = [&] (auto && self, int f, int u) -> int {
            int sum = 0;
            for(auto c : adj[u]){
                sum += self(self, u, c);
            }
            s[u] = 2 * sum;
            return sum + 1;
        };
        dfs(dfs, 0, 1);
    }
    std::vector<int>dp(n + 1);
    {
        auto dfs = [&] (auto && self, int f, int u) -> void {
            dp[u] = (s[u] + 1 + dp[f]) % mod;
            for(auto c : adj[u]){
                self(self, u, c);
            }
        };
        dfs(dfs, 0, 1);
    }
    for(int i = 1; i <= n; i++){
        std::cout << dp[i] << " \n"[i == n];
    }
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T=1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  