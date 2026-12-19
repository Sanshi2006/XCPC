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

constexpr int mod = 1e9 + 7;
void solve(){
    int n;
    std::cin >> n;
    std::vector<i64>dp(n + 1, 0);
    dp[0] = 1;
    for(int i = 0; i < n; i++){
        std::vector<i64>ndp(n + 1, 0);
        for(int j = 0; j <= n; j++){
            ndp[j] = (ndp[j] + dp[j]) % mod;
            if(j >= 2){
                ndp[j] = (ndp[j] + dp[j - 2]) % mod;
            }
            if(j >= 1 && j != i + 1){
                ndp[j] = (ndp[j] + 2 * dp[j - 1]) % mod;
            }
        }
        dp = ndp;
    }
    std::cout << dp[n] << "\n";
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
    