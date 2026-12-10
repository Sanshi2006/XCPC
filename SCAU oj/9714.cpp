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
    int m, n;
    std::cin >> m >> n;
    n = std::min(m, n);
    std::vector<std::vector<int>>dp(m + 1, std::vector<int>(n + 1));
    dp[0][0] = 1;
    for(int i = 1; i <= m; i++){
        for(int j = 1; j <= std::min(n, i); j++){
            for(int k = 0; k <= j ; k++){
                dp[i][j] += dp[i - j][k];
            }
        }
    }
    int ans = 0;
    for(int i = 0 ; i <= n; i++){
        ans += dp[m][i];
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