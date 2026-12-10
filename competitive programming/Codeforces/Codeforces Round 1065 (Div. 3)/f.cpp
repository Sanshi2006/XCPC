#include<bits/stdc++.h>

using i64 = long long;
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
    std::vector<int>f,siz;
    DSU(){};
    DSU(int n){
        init(n);
    }

    void init(int n){
        f.resize(n+1);
        for(int i=0;i<=n;i++) f[i]=i;
        siz.assign(n+1,1);
    }

    int find(int u){
        while(u!=f[u]){
            u=f[u]=f[f[u]];
        }
        return u;
    }

    bool same(int u,int v){
        return find(u)==find(v);
    }

    bool merge(int u,int v){
        u=find(u);
        v=find(v);
        if(u==v){
            return false;
        }
        if(siz[v]>siz[u]){
            std::swap(u,v);
        }
        f[v]=u;
        siz[u]+=siz[v];
        return true;
    }

    int size(int x){
        return siz[find(x)];
    }
};
void solve(){
    int n;
    std::cin >> n;
    std::vector<int>a(n + 1);
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
    }
    std::vector<int>pre(n + 2, inf), suf(n + 2);
    for(int i = 1; i <= n; i++){
        pre[i] = std::min(pre[i - 1], a[i]);
    }
    for(int i = n; i >= 1; i--){
        suf[i] = std::max(suf[i + 1], a[i]);
    }
    std::vector<pii>res;
    for(int i = 1; i < n; i++){
        if(pre[i] > suf[i + 1]){
            std::cout << "NO\n";
            return;
        }
        res.push_back({pre[i], suf[i + 1]});
        if(a[i + 1] != suf[i + 1]){
            res.push_back({a[i + 1], suf[i + 1]});
        }
    }
    std::cout << "YES\n";
    DSU dsu(n);
    for(auto [x, y] : res){
        if(dsu.merge(x, y)){
            std::cout << x << " " << y << "\n";
        } 
    }
}           

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T=1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  