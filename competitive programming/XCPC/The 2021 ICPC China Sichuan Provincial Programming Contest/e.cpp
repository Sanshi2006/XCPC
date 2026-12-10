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

    std::vector<std::vector<int>>adj(n + 1);
    for(int i = 0; i < m; i++){
        int u, v;
        std::cin >> u >> v;
        adj[std::min(u, v)].push_back(std::max(u, v));
    }

    for(int i = 1; i <= n; i++){
        std::sort(adj[i].begin(), adj[i].end());
    }
    adj[0].push_back(1);
    adj[1].push_back(n + 1);
    int ans = 0;
    int dfn = 1;
    auto dfs = [&](auto &&self, int u) -> void {
        if(dfn > n){
            return;
        }

        for(auto c : adj[u]){
            while(c >= dfn){
                if(c == dfn){
                    dfn++;
                    self(self, c);
                }else{
                    dfn++, ans++;
                    self(self, dfn - 1);
                }
            }
        }
    };

    dfs(dfs, 0);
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
    