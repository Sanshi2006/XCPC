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
    int n, q;
    std::cin >> n >> q;
    std::vector<std::vector<int>>adj(n);
    for(int i = 1; i < n; i++){
        int u, v;
        std::cin >> u >> v;
        u--, v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int id = 0;
    std::vector<int>l(n), r(n);
    auto dfs = [&](auto &&self, int f, int u) -> int {
        l[u] = r[u] = id++;

        for(auto c : adj[u]){
            if(c == f){
                continue;
            }
            r[u] = std::max(r[u], self(self, u, c));
        }

        return r[u];
    };

    dfs(dfs, -1, 0);

    std::vector<int>p(n);
    for(int i = 0; i < n; i++){
        int x;
        std::cin >> x;
        x--;
        p[l[x]] = i;
    }

    while(q--){
        int lft, rht, x;
        std::cin >> lft >> rht >> x;
        x--, lft--, rht--;
        
        
    }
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