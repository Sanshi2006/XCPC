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

void solve(){
    int n;
    std::cin >> n;
    std::vector<std::vector<int>>adj(n);
    for(int i = 1; i < n; i++){
        int u, v;
        std::cin >> u >> v;
        u--, v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    std::vector<int>p;
    auto dfs = [&](auto &&self, int f, int u) -> void {
        p.push_back(u + 1);

        for(auto c : adj[u]){
            if(c == f){
                continue;
            }
            self(self, u, c);
        }
    };
    dfs(dfs, -1, 0);
    int ans = -1;
    auto query = [](int a, int b){
        std::cout << "? " << a << " " << b << std::endl;
        int x;
        std::cin >> x;
        return x;
    };
    for(int i = 1; i < n; i += 2){
        if(query(p[i - 1], p[i])){
            if(query(p[i], p[i])){
                ans = p[i]; 
            }else{
                ans = p[i - 1];
            }
            break;
        }
    }
    if(ans == -1){
        ans = p.back();
    }
    std::cout << "! " << ans << std::endl;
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