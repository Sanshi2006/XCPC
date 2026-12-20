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
    int m, x;
    std::cin >> m >> x;
    std::vector<int>c(m), h (m);
    for(int i = 0; i < m; i++){
        std::cin >> c[i] >> h[i];
    }

    int n = std::accumulate(h.begin(), h.end(), 0);
    std::vector<i64>dp(n + 1, INF);
    dp[0] = 0;

    for(int i = 0; i < m; i++){
        for(int j = n; j >= 0; j--){
            if(dp[j] + c[i] <= 1LL * i * x){
                dp[j + h[i]] = std::min(dp[j + h[i]], dp[j] + c[i]);
            }
        }
    }

    int ans = n;
    while(ans >= 0 && dp[ans] == INF){
        ans--;
    }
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