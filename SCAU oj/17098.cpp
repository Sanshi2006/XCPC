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
    std::vector<int>x(n), r(n);
    for(int i = 0; i < n; i++){
        std::cin >> x[i];
    }
    for(int i = 0; i < n; i++){
        std::cin >> r[i];
    }
    std::vector<int>dp(n);
    int max = 0;
    for(int i = 0, j = 0; i < n; i++){
        while(x[i] - x[j] > 5){
            max = std::max(max, dp[j]);
            j++;
        }
        dp[i] = max + r[i];
    }
    int ans = *std::max_element(dp.begin(), dp.end());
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