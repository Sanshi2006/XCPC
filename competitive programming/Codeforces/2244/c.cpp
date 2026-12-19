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
    int n, x, y;
    std::cin >> n >> x >> y;
    
    std::vector<int>a(n);
    DSU dsu(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        a[i]--;
        if(i + x < n){
            dsu.merge(i + x, i);
        }
        if(i - x >= 0){
            dsu.merge(i - x, i);
        }
        if(i + y < n){
            dsu.merge(i + y, i);
        }
        if(i - y >= 0){
            dsu.merge(i - y, i);
        }
    }

    for(int i = 0; i < n; i++){
        if(a[i] != i && !dsu.same(i, a[i])){
            std::cout << "NO\n";
            return;
        }
    }
    std::cout << "YES\n";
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
    