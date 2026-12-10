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
    int n, k;
    std::cin >> n >> k;
    if(k == 1 && n > 1){
        std::cout << "0\n";
        return;
    }else if(k == 2 && n % 2){
        std::cout << "0\n";
        return;
    }

    if(n == 1){
        std::cout << k << "\n";
        return;
    }else if(n == 2){
        std::cout << k * (k - 1) << "\n";
        return;
    }else if(n == 3){
        std::cout << k * (k - 1) * (k - 2) << "\n";
        return;
    }

    std::vector<i64>dp(n + 1);
    dp[1] = k, dp[2] = k * (k - 1), dp[3] = k * (k - 1) * (k - 2);
    for(int i = 4; i <= n; i++){
        dp[i] = dp[i - 2] * (k - 1) + dp[i - 1] * (k - 2);
    }
    std::cout << dp[n] << "\n";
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