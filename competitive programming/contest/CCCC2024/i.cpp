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

void solve(){
    int n, m;
    std::cin >> n >> m;

    std::vector<std::vector<int>>adj(m);

    for(int i = 0; i < n; i++){
        int k;
        std::cin >> k;
        while(k--){
            int x;
            std::cin >> x;
            x--;
            adj[x].push_back(i);
        }
    }

    int q;
    std::cin >> q;
    std::vector<int>f;
    while(q--){
        int u, v;
        std::cin >> u >> v;
        u--, v--;
        f.assign(n, 0); 
        for(auto c : adj[u]){
            f[c] = 1;
        }

        for(auto c : adj[v]){
            f[c]++;
        }

        int ans = 0;
        for(int i = 0; i < n; i++){
            ans += (f[i] > 1);
        }
        std::cout << ans << "\n";
    }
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