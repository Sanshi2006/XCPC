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
    int n, k;
    std::cin >> n >> k;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    int m = 31;
    std::vector dp(n, std::vector<i64>(m + 1, -INF));
    dp[0][0] = a[0] - k, dp[0][1] = a[0] / 2;

    for(int i = 1; i < n; i++){
        dp[i][0] = dp[i - 1][0] + a[i] - k;
        for(int j = 1; j <= std::min(m, i + 1); j++){
            dp[i][j] = std::max(dp[i - 1][j] + (a[i] >> j) - k, dp[i - 1][j - 1] + (a[i] >> j));
        }
        dp[i][m] = std::max(dp[i][m], dp[i - 1][m]);
    }

    i64 ans = *std::max_element(dp[n - 1].begin(), dp[n - 1].end());
    std::cout << ans << "\n";
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
#endif  

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  