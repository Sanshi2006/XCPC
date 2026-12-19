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
    int n, m, k;
    std::cin >> n >> m >> k;

    std::vector<std::array<int, 4>>edg(m);
    for(int i = 0; i < m; i++){
        for(int j = 0; j < 3; j++){
            std::cin >> edg[i][j]; 
        }
        edg[i][3] = i + 1;
    }

    std::sort(edg.begin(), edg.end(), [&](const std::array<int, 4>& x, const std::array<int, 4>& y){
        return x[2] < y[2];
    });

    std::vector<std::array<int, 4>>a;
    {
        DSU dsu(n);

        for(int i = 0; i < m; i++){
            auto [x, y, w, z] = edg[i];

            if(dsu.merge(x, y)){
                a.push_back(edg[i]);
            }
        }
    }

    int cnt = 0;
    while(cnt < k && !a.empty() && a.back()[2] > 1){
        cnt++;
        a.pop_back();
    }

    i64 ans = 0;
    DSU dsu(n);
    for(auto [x, y, w, z] : a){
        dsu.merge(x, y);
        ans += w;
    }

    std::cout << cnt << "\n";
    for(int i = 2; i <= n; i++){
        if(!dsu.same(i, i - 1)){
            dsu.merge(i, i - 1);
            std::cout << i << " " << i - 1 << "\n";
            ans++;
        }
    }

    std::cout << ans << "\n";
    for(auto [x, y, z, w] : a){
        std::cout << w << " ";
    }
    for(int i = 1; i <= cnt; i++){
        std::cout << m + i << " ";
    }
    std::cout << "\n";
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
    