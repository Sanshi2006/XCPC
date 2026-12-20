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
    int n, m, q;
    std::cin >> n >> m >> q;

    std::vector<int>w(n);
    for(int i = 0; i < n; i++){
        std::cin >> w[i];
    }

    std::vector<std::vector<int>>adj(n);
    for(int i = 0; i < m; i++){
        int u, v;
        std::cin >> u >> v;
        u--, v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    std::queue<pii>que;
    std::vector d(n, std::vector<int>(101, inf));
    for(int i = 1; i <= 100; i++){
        for(int j = 0; j < n; j++){ 
            if(w[j] <= i){
                d[j][i] = 0;
                que.push({j, 0});
            }
        }

        while(!que.empty()){
            auto [x, y] = que.front();
            que.pop();

            for(auto c : adj[x]){
                if(d[c][i] != inf){
                    continue;
                }
                d[c][i] = y + 1;
                que.push({c, y + 1});
            }
        }
    }

    while(q--){
        int p, x;
        std::cin >> p >> x;
        p--;
        assert(p < n && x <= 100);
        if(d[p][x] == inf){
            d[p][x] = -1;
        }
        std::cout << d[p][x] << "\n";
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
    