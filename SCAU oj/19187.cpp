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
    int T, n, m;
    std::cin >> T >> n >> m;
    std::vector<int>x(n), r(n);
    for(int i = 0; i < n; i++){
        std::cin >> x[i];
    }
    for(int i = 0; i < n; i++){
        std::cin >> r[i];
    }
    std::vector<int>pre(m + 1);
    std::vector<std::vector<int>>dp(n, std::vector<int>(m + 1));
    for(int i = 0, j = 0; i < n; i++){
        while(x[i] - x[j] > 5){
            for(int k = 0; k <= m; k++){
                pre[k] = std::max(pre[k], dp[j][k]);
            }
            j++;
        }

        for(int k = 1; k <= std::min(i + 1, m); k++){
            dp[i][k] = pre[k - 1] + r[i];
        }
    }

    int ans = 0;
    for(int i = m - 1; i < n; i++){
        ans = std::max(ans, dp[i][m]);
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