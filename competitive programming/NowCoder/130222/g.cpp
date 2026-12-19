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
    std::vector<int>p(n);
    for(int i = 1; i < n; i++){
        int u, v;
        std::cin >> u >> v;
        u--, v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for(int i = 0; i < n; i++){
        std::cin >> p[i];
        p[i]--;
    }

    int m = std::__lg(n) + 1;
    std::vector<int>dep(n);
    std::vector fa(n, std::vector<int>(m + 1));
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
        }
    };
    dfs(dfs, -1, 0);

    auto LCA = [&](int u, int v) -> int {
        if(dep[u] < dep[v]){
            std::swap(u, v);
        }

        while(dep[u] > dep[v]){
            u = fa[u][std::__lg(dep[u] - dep[v])];
        }

        if(u == v){
            return u;
        }

        int M = std::__lg(dep[u]);
        for(int i = M; i >= 0; i--){
            if(fa[u][i] != fa[v][i]){
                u = fa[u][i];
                v = fa[v][i];
            }
        }
        return fa[u][0];
    };

    int ans = 1, l = p[0];
    int x = p[0], y = -1;
    // std::vector<int>cnt(n + 1);
    // cnt[dep[p[0]]] = 1;
    for(int i = 1; i < n; i++){
        if(y == -1){
            if(LCA(x, p[i]) == x){
                x = p[i];
            }else if(LCA(l, p[i]) == p[i] || (LCA(l, p[i]) == l && LCA(p[i], x) == p[i])){
                
            }else if(LCA(l, p[i]) != l){
                y = p[i];
            }else{
                break;
            }
            l = LCA(l, p[i]);
            ans = i + 1;
            // std::cerr << i << " " << x << " " << y << std::endl;
            continue;
        }

        int fx = LCA(x, p[i]), fy = LCA(y, p[i]);
        if(fx == x){
            x = p[i];
        }else if(fy == y){
            y = p[i];
        }else if((fx == p[i] && LCA(p[i], l) == l) || (fy == p[i] && LCA(p[i], l) == l)){

        }else{
            break;
        }
        ans = i + 1;
        l = LCA(p[i], l);
        // std::cerr << i << " " << x << " " << y << std::endl;
    }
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