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

    std::vector<std::vector<i64>>f(n + 1, std::vector<i64>(n + 1));
    for(int i = 0; i <= n; i++){
        f[i][1] = f[i][i] = 1;
    }

    auto dfs = [&](auto &&self, int x, int y) -> i64 {
        
        if(f[x][y]){
            return f[x][y];
        }

        f[x][y] = self(self, x - 1, y - 1) + self(self, x - 1, y) * y;
        return f[x][y];
    };

    i64 ans = 0;
    for(int i = 1; i <= n; i++){
        ans += dfs(dfs, n, i);
    }
    std::cout << ans << "\n";
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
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