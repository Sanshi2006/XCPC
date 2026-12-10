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
    std::vector<int>l(n + 1), h(n + 1);
    for(int i = 1; i <= n; i++){
        std::cin >> l[i];
    }
    for(int i = 1; i <= n; i++){
        std::cin >> h[i];
    }

    std::vector<std::vector<int>>dp(n + 1, std::vector<int>(2));
    dp[1][0] = l[1];
    for(int i = 2; i <= n; i++){
        dp[i][0] = std::max(dp[i - 1][0], dp[i - 1][1]) + l[i];
        dp[i][1] = std::max(dp[i - 2][0], dp[i - 2][1]) + h[i];
    }
    std::cout << std::max(dp[n][0], dp[n][1]) << "\n";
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