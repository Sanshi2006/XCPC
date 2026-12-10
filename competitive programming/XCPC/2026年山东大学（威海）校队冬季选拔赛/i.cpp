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
    int n, m, q;
    std::cin >> n >> m >> q;
    std::vector<std::array<int, 3>>adj(m);
    std::vector<int>a;
    for(int i = 0; i < m; i++){
        for(int j = 0; j < 3; j++){
            std::cin >> adj[i][j];
        }
        adj[i][0]--, adj[i][1]--;
        a.push_back(adj[i][2]);
    }

    std::sort(a.begin(), a.end());
    a.erase(std::unique(a.begin(), a.end()), a.end());
    int v = a.size();
    std::unordered_map<int, int>f;
    for(int i = 0; i < v; i++){
        f[a[i]] = i;
    }
    std::vector<std::vector<pii>>b(v);
    for(int i = 0; i < m; i++){
        b[f[adj[i][2]]].push_back({adj[i][0], adj[i][1]});
    }

    std::vector<DSU>t(v, DSU(n));
    for(int i = 0; i < v; i++){
        for(auto [x, y] : b[i]){
            t[i].merge(x, y);
        }
    }

    while(q--){
        int x, y;
        std::cin >> x >> y;
        x--, y--;
        int ans = 0;
        for(int i = 0; i < v; i++){
            if(t[i].same(x, y)){
                ans++;
            }
        }
        std::cout << ans << "\n";
    }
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
    