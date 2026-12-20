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
    std::vector a(n, std::vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            std::cin >> a[i][j];
        }
    }

    std::vector dp(n, std::vector<int>(m));
    auto check = [&](int g){
        dp.assign(n, std::vector<int>(m, 0));
        dp[0][0] = 1;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(a[i][j] % g){
                    continue;
                }
                if(j){
                    dp[i][j] |= dp[i][j - 1];
                }
                if(i){
                    dp[i][j] |= dp[i - 1][j];
                }
            }
        }
        return dp[n - 1][m - 1];
    };

    int g = std::gcd(a[0][0], a[n - 1][m - 1]);
    int ans = 1;
    for(int i = 1; i * i <= g; i++){
        if(g % i){
            continue;
        }
        if(check(i)){
            ans = std::max(ans, i);
        }
        if(check(g / i)){
            ans = std::max(ans, g / i);
        }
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
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  