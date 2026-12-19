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

void solve(){
    int n;
    std::cin >> n;

    std::vector<int>a(n);
    auto check = [&](int x){
        int t = std::sqrt(x);
        return t * t == x;
    };
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        a[i] = check(a[i]);
    }

    std::vector<std::vector<int>>adj(n);
    for(int i = 1; i < n; i++){
        int u, v;
        std::cin >> u >> v;
        u--, v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }


    std::vector<int>siz(n);
    i64 ans = 0;
    auto dfs = [&](auto &&self, int f, int u) -> void {

        i64 sum = 0, pair = 0, t = 0;
        for(auto c : adj[u]){
            if(c == f){
                continue;
            }
            self(self, u, c);
            if(a[u]){
                t += pair * (siz[c] + 1);
                pair += sum * (siz[c] + 1);
            }
            sum += siz[c] + 1;
            siz[u] += siz[c] + 1;
        }

        if(a[u]){
            t += pair * (n - siz[u] - 1);
            pair += sum * (n - siz[u] - 1);
        }
        ans += t + pair;
    };
    dfs(dfs, -1, 0);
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
    