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
    std::vector<std::array<int, 3>>a(m);
    for(int i = 0; i < m; i++){
        int u, v, w;
        std::cin >> u >> v >> w;
        a[i] = {w, u, v};
    }

    std::sort(a.begin(), a.end());
    std::vector<int>d(n + 1, inf);
    DSU dsu(n);

    int ans = 2 * inf;

    for(auto [w, u, v] : a){
        u = dsu.find(u);
        v = dsu.find(v);
        d[u] = std::min({d[u], d[v], w});
        d[v] = std::min({d[v], d[u], w});
        dsu.merge(u, v);

        if(dsu.same(1, n)){
            ans = std::min(ans, w + d[dsu.find(1)]);
        }
    }
    std::cout << ans << "\n";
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