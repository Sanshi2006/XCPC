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
    int n, V, W;
    std::cin >> n >> V >> W;
    std::vector<int>v(n), w(n), c(n), t(n);
    for(int i = 0; i < n; i++){
        std::cin >> v[i] >> w[i] >> c[i] >> t[i];
    }

    std::vector<std::vector<int>>dp(V + 1, std::vector<int>(W + 1));
    for(int i = 0; i < n; i++){
        for(int k = 0; k < c[i]; k++){
            for(int vv = V; vv >= v[i]; vv--){
                for(int ww = W; ww >= w[i]; ww--){
                    dp[vv][ww] = std::max(dp[vv][ww], dp[vv - v[i]][ww - w[i]] + t[i]);
                }
            }
        }
    }
    std::cout << dp[V][W] << "\n";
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