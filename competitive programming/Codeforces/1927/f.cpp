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

struct DSU{
    std::vector<int>f, siz;
    DSU(){};
    DSU(int n){
        init(n);
    }

    void init(int n){
        f.resize(n + 1);
        std::iota(f.begin(), f.end(), 0);
        siz.assign(n + 1, 1);
    }

    int find(int u){
        while(u != f[u]){
            u = f[u] = f[f[u]];
        }
        return u;
    }

    bool same(int u, int v){
        return find(u) == find(v);
    }

    bool merge(int u, int v){
        u = find(u);
        v = find(v);
        if(u == v){
            return false;
        }
        f[v] = u;
        siz[u] += siz[v];
        return true;
    }

    int size(int x){
        return siz[find(x)];
    }
};
void solve(){
    int n, m;
    std::cin >> n >> m;

    std::vector<std::vector<int>>adj(n + 1);
    std::vector<std::array<int, 3>>edge(m);
    for(int i = 0; i < m; i++){
        int u, v, w;
        std::cin >> u >> v >> w;
        edge[i] = {w, u, v};
    }

    std::sort(edge.begin(), edge.end());
    DSU dsu(n);

    for(int i = m - 1; i >= 0; i--){
        auto [w, u, v] = edge[i];
        if(dsu.merge(u, v)){
            edge.erase(edge.begin() + i);
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
    }

    int s, e, b;
    for(int i = 0; i < edge.size(); i++){
        auto [w, u, v] = edge[i];
        if(dsu.same(u, v)){
            b = w;
            s = u, e = v;
            adj[u].push_back(v);
            adj[v].push_back(u);
            break;
        }
    }

    std::vector<int>res;
    auto dfs = [&](auto &&self, int f, int u, bool ok) -> bool {
        if(u == s && ok){
            return true;
        }

        for(auto c : adj[u]){
            if(c == f){
                continue;
            }
            if(self(self, u, c, true)){
                res.push_back(u);
                return true;
            }
        }
        return false;
    };
    dfs(dfs, -1, s, false);
    int siz = res.size();
    std::cout << b << " " << siz << "\n";
    for(int i = 0; i < siz; i++){
        std::cout << res[i] << " \n"[i == siz - 1];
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