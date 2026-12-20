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
    int n, m, k, d;
    std::cin >> n >> m >> k >> d;
    std::vector a(n, std::vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            std::cin >> a[i][j];
            a[i][j]++;
        }
    }
    std::vector dp(n, std::vector<i64>(m, INF));
    for(int i = 0; i < n; i++){
        dp[i][0] = a[i][0];
    }
    for(int i = 0; i < n; i++){
        std::priority_queue<pli, std::vector<pli>, std::greater<>>que;
        que.push({dp[i][0], 0});
        for(int j = 1; j < d; j++){
            dp[i][j] = dp[i][0] + a[i][j];
            que.push({dp[i][j], j});
        }
        for(int j = d; j < m; j++){
            while((j - que.top().second - 1) > d){
                que.pop();
            }
            assert(!que.empty());
            auto [x, y] = que.top();
            dp[i][j] = x + a[i][j];
            que.push({dp[i][j], j});
        }
    }

    i64 ans = INF, sum = 0;
    for(int i = 0; i < k; i++){
        sum += dp[i][m - 1];
    }
    ans = std::min(ans, sum);
    for(int i = k, j = 0; i < n; i++, j++){
        sum += dp[i][m - 1];
        sum -= dp[j][m - 1];
        ans = std::min(ans, sum);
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

    int T=1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  