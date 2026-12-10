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

constexpr int mod = 1000000000;
void solve(){
    int n;
    std::cin >> n;
    std::vector<int>a;
    for(int i = 1; i <= n; i *= 2){
        a.push_back(i);
    }
    int m = a.size();
    std::vector<i64>dp(n + 1);
    dp[0] = 1;
    for(int i = 0; i < m; i++){
        for(int j = a[i]; j <= n; j++){
            dp[j] = (dp[j] + dp[j - a[i]]) % mod;
        }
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