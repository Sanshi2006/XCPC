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
    std::vector<std::vector<int>>adj(n);

    for(int i = 1; i < n; i++){
        int u, v;
        std::cin >> u >> v;
        u--, v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    std::vector<int>dep(n);
    int m = std::__lg(n);
    std::vector fa(n, std::vector<int>(m + 1, -1));
    std::vector siz(n, std::vector<int>(2, 0));

    auto dfs = [&](auto &&self, int f, int u) -> void {
        if(f != -1){
            dep[u] = dep[f] + 1;
            fa[u][0] = f;

            for(int i = 1; (1 << i) <= dep[u]; i++){
                fa[u][i] = fa[fa[u][i - 1]][i - 1];
            }
        }
        

        for(auto c : adj[u]){
            if(c == f){
                continue;
            }
            self(self, u, c);
            if(siz[c][0] + 1 >= siz[u][0]){
                siz[u][1] = siz[u][0];
                siz[u][0] = siz[c][0] + 1;
            }else if(siz[c][0] + 1 > siz[u][1]){
                siz[u][1] = siz[c][0] + 1;
            }
        }
    };
    dfs(dfs, -1, 0);

    // for(int i = 0; i <= n; i++){
    //     std::cout << siz[i][0] << " \n"[i == n];
    // }
    // for(int i = 0; i <= n; i++){
    //     std::cout << siz[i][1] << " \n"[i == n];
    // }
    std::vector res(n, std::vector<int>(m + 1));

    auto dfss = [&](auto &&self, int f, int u) -> void {
 
        if(f != -1){
            if(siz[f][0] == siz[u][0] + 1){
                res[u][0] = siz[f][1];
            }else{
                res[u][0] = siz[f][0];
            }
            res[u][0] -= dep[f];
        }

        for(int i = 1; (1 << i) <= dep[u]; i++){
            res[u][i] = std::max(res[u][i - 1], res[fa[u][i - 1]][i - 1]);
        }

        for(auto c : adj[u]){
            if(c == f){
                continue;
            }
            self(self, u, c);
        }
    };
    dfss(dfss, -1, 0);

    
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j <= m; j++){
    //         std::cout << res[i][j] << " \n"[j == m];
    //     }
    // }
    int q;
    std::cin >> q;
    while(q--){
        int v, k;
        std::cin >> v >> k;
        v--;
        int ans = siz[v][0];
        int u = v;
        while(u && k){
            int p = std::min(std::__lg(k), std::__lg(dep[u]));
            ans = std::max(ans, res[u][p] + dep[v]);
            u = fa[u][p];
            k -= (1 << p);
        }
        std::cout << ans << " \n"[!q];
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