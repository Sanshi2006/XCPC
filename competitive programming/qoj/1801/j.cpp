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
    int n;
    std::cin >> n;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    std::vector b(n, std::vector<int>(n));
    std::vector<std::array<int, 3>>edg;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            std::cin >> b[i][j];
            if(j <= i){
                edg.push_back({b[i][j], i, j});
            }
        }
    }
    std::sort(edg.begin(), edg.end());
    std::vector<int>f(n);
    i64 ans = 0;

    int m = edg.size();
    DSU dsu(n);
    for(int i = 0; i < m; i++){
        auto [w, u, v] = edg[i];
        if(u == v){
            if(!f[u]){
                f[u] = 1;
                ans += 1LL * (a[u] - 1) * w;
            }
            continue;
        }

        if(f[u] && f[v]){
            if(dsu.same(u, v)){
                continue;
            }
            ans += w; 
            dsu.merge(u, v);
        }else if(f[u]){
            f[v] = 1;
            ans += 1LL * a[v] * w; 
            dsu.merge(u, v);
        }else if(f[v]){
            f[u] = 1;
            ans += 1LL * a[u] * w;
            dsu.merge(u, v);
        }else{
            f[v] = f[u] = 1;
            ans += 1LL * w * (a[u] + a[v] - 1);
            dsu.merge(u, v);
        } 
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
    