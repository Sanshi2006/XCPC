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
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    std::vector dp(n, std::vector<i64>(2, INF));
    dp[0][0] = 0;
    dp[1][0] = dp[1][1] = std::abs(a[1] - a[0]);
    for(int i = 2; i < n; i++){
        dp[i][0] = std::min(dp[i - 1][0] + std::abs(a[i] - a[i - 1]), dp[i - 1][1] + std::abs(a[i] - a[i - 2]));
        dp[i][1] = std::abs(a[i] - a[i - 1]) + dp[i - 2][0] + std::abs(a[i] - a[i - 2]);
        if(i >= 3){
            dp[i][1] = std::min(dp[i][1], std::abs(a[i] - a[i - 1]) + dp[i - 2][1] + std::abs(a[i] - a[i - 3]));
        }
    }
    std::cout << std::min(dp[n - 1][0], dp[n - 1][1]) << "\n";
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
    