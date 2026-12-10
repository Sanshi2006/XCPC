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
constexpr int mod = 998244353;
i64 ksm(i64 a, i64 b){
    a %= mod;
    i64 res = 1;
    while(b){
        if(b & 1){
            res = res * a % mod;
        }
        b >>= 1;
        a = a * a % mod;
    }
    return res;
}
void solve(){
    int n;
    std::string s;
    std::cin >> n >> s;
    std::vector<int>id(n);
    std::vector<int>stk;
    for(int i = 0, j = 1; i < n; i++){
        if(s[i] == '('){
            stk.push_back(i);
        }else{
            id[i] = id[stk.back()] = j++;
            stk.pop_back();
        }
    }
    DSU dsu(n / 2);
    for(int i = 1; i < n; i++){
        if(s[i] == s[i - 1]){
            dsu.merge(id[i], id[i - 1]);
        }
    }
    int cnt = 0;
    for(int i = 1; i <= n / 2; i++){
        if(dsu.find(i) == i){
            cnt++;
        }
    }
    std::cout << ksm(2LL, cnt) << "\n";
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