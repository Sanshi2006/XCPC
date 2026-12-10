#include <algorithm>
#include<bits/stdc++.h>
#include <cctype>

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
    std::vector<std::vector<int>>adj(n);
    std::vector<int>deg(n);
    for(int i = 1; i < n; i++){
        int u, v;
        std::cin >> u >> v;
        u--, v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
        deg[u]++, deg[v]++;
    }

    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += (deg[i] == 1);
    }
    int ans = sum;
    std::vector<int>siz(n, 0);
    auto dfs = [&](auto &&self, int f, int u) -> void {

        int res = sum;
        for(auto c : adj[u]){
            if(c == f){
                continue;
            }
            self(self, u, c);
            res -= (deg[c] == 1);
        }

        if(f >= 0 && deg[f] == 1){
            res--;
        }
        res -= (deg[u] == 1);
        ans = std::min(ans, res);
    };
    dfs(dfs, -1, 0);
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
    