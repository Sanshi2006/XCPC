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
    int n;

    DSU(){};
    DSU(int n_){
        n = n_ + 1;
        init();
    }

    void init(){
        f.resize(n);
        std::iota(f.begin(), f.end(), 0);
        siz.assign(n, 1);
    }

    int find(int x){
        while(f[x] != x){
            x = f[x] = f[f[x]];
        }
        return x;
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

        siz[u] += siz[v];
        f[v] = u;
        return true;
    }

    int size(int x){
        return siz[find(x)];
    }
};
void solve(){
    int n;
    std::cin >> n;
    std::vector<pii>a(n);
    auto get = [&](std::string &ss){
        int h = (ss[0] - '0') * 10 + (ss[1] - '0');
        int m = (ss[3] - '0') * 10 + (ss[4] - '0');
        int s = (ss[6] - '0') * 10 + (ss[7] - '0');
        int res = h * 60 * 60 + m * 60 + s;
        return res;
    };
    for(int i = 0; i < n; i++){
        std::string s, t;
        std::cin >> s >> t;
        a[i] = std::pair{get(s), get(t)};
    }
    
    std::sort(a.begin(), a.end());
    DSU dsu(n);
    for(int i = 1; i < n; i++){ 
        auto [pl, pr] = a[i - 1];
        auto [l, r] = a[i];
        if(l <= pr || pr >= r){
            dsu.merge(i, i - 1);
        }
    }

    int ans = 0;
    for(int i = 0; i < n; i++){
        ans = std::max(ans, dsu.size(i));
    }
    std::cout << ans << "\n";
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  