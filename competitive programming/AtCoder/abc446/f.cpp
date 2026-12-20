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
    int n, m;
    std::cin >> n >> m;
    std::vector<std::vector<int>>adj(n + 1);
    for(int i = 0; i < m; i++){
        int u, v;
        std::cin >> u >> v;
        if(u == v){
            continue;
        }
        adj[u].push_back(v);
    }
    std::vector<int>to(n + 1), vis(n + 1);
    to[1] = 1;
    int need = 0, res = 1;
    for(int i = 1; i <= n; i++){
        if(!to[i]){
            std::cout << "-1\n";
            need--;
            continue;
        }
        res--;
        vis[i] = 1;
        auto dfs = [&](auto &&self, int u) -> void {
            for(auto c : adj[u]){
                if(c < i){
                    if(!vis[c]){
                        vis[c] = 1;
                        need++;
                        self(self, c);
                    }
                }else{
                    if(!to[c]){
                        res++;
                        to[c] = 1;
                    }
                }
            }
        };
        dfs(dfs, i);
        std::cout << (need == 0 ? res : -1) << "\n";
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
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  