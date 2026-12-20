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
        if(siz[v] > siz[u]){
            std::swap(u, v);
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
    DSU dsu(n);
    std::vector<int>deg(n);
    for(int i = 0; i < m; i++){
        int u, v;
        std::cin >> u >> v;
        u--, v--;
        dsu.merge(u, v);
        deg[u]++;
        deg[v]++;
    }

    std::vector<std::vector<int>>son(n);
    for(int i = 0; i < n; i++){
        son[dsu.find(i)].push_back(i);
    }

    int ans = 0;
    for(int i = 0; i < n; i++){
        if(son[i].size() < 3){
            continue;
        }
        bool ok = true;
        for(auto c : son[i]){
            ok &= (deg[c] == 2);
        }
        ans += ok;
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
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  