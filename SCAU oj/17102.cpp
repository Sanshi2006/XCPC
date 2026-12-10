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
    std::vector<int>w(n + 1);
    for(int i = 1; i <= n; i++){
        std::cin >> w[i];
    }
    std::vector<i64>dp(n + 1, -INF);
    dp[0] = 0, dp[1] = std::max(w[1], 0);
    for(int i = 2; i <= n; i++){
        dp[i] = std::max(1LL * w[i], dp[i - 2] + w[i]);
        dp[i] = std::max(dp[i], dp[i - 1]);
    }
    i64 ans = *std::max_element(dp.begin(), dp.end());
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