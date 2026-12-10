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
    int n, m;
    std::cin >> n >> m;
    std::vector<int>a(n);
    int cnt = 0;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        cnt += (a[i] <= 0);
    }
    std::vector<std::vector<int>>dp(n, std::vector<int>(m + 1, -inf));
    std::vector<int>pre(m + 1, -inf);
    dp[0][1] = pre[1] = a[0];
    for(int i = 1; i < n; i++){
        for(int j = 1; j <= std::min(i + 1, m); j++){
            dp[i][j] = std::max(dp[i - 1][j] + a[i], pre[j - 1] + a[i]);
        }
        
        for(int j = 1; j <= std::min(i + 1, m); j++){
            pre[j] = std::max(pre[j], dp[i][j]);
        }
    }
    int ans = -inf;
    for(int i = m - 1; i < n; i++){
        ans = std::max(ans, dp[i][m]);
    }
    if(cnt >= m){
        ans = std::max(ans, 0);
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