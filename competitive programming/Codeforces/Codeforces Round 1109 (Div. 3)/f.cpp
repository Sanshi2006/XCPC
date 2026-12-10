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

    std::vector<std::vector<int>>adj(n);
    for(int i = 1; i < n; i++){
        int f;
        std::cin >> f;
        f--;
        adj[f].push_back(i);
    }

    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }    

    std::vector<int>cntt(n);
    {
        auto dfs = [&](auto &&self, int u) -> int {
            if(a[u]){
                return 1;
            }

            for(auto c : adj[u]){
                cntt[u] += self(self, c);
            }
            return cntt[u];
        };
        dfs(dfs, 0);
    }
    bool ok = true;
    auto dfs = [&](auto &&self, int u) -> pii {
        if(a[u]){
            return std::pair{a[u], a[u]};
        }

        int min = inf, max = -inf, xx, yy;

        int cnt = 0;
        for(auto c : adj[u]){
            auto [x, y] = self(self, c);
            if(max != -inf && x != yy + 1){
                cnt++;
            } 
            min = std::min(min, x), max = std::max(max, y);
            xx = x, yy = y;
        }
        if(cnt > 1 || max - min + 1 != cntt[u]){
            ok = false;
        }
        return std::pair{min, max};
    };

    dfs(dfs, 0);
    std::cout << (ok ? "YES\n" : "NO\n");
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
    