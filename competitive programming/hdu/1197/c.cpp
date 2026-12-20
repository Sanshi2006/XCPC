#include<bits/stdc++.h>

using i64 = long long;
using u32 = unsigned;
using i128 = __int128;
using pii = std::pair<int, int>;
using pll = std::pair<i64, i64>;
using pil = std::pair<int, i64>;
using pli = std::pair<i64, int>;
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;
constexpr int inf = 0x3f3f3f3f;

void solve(){
    std::string a, b;
    std::cin >> a >> b;
    int n = a.size();
    std::reverse(b.begin(), b.end());
    std::vector<int>cntb(n, 1), cnta(n, 1);
    {
        std::vector<std::vector<int>>dp(n, std::vector<int>(n));
        for(int i = 0; i < n; i++){
            dp[i][i] = 1;
        }
        for(int i = n - 1; i >= 0; i--){
            for(int j = i + 1; j < n; j++){
                if(b[i] == b[j]){
                    if(i + 1 >= j - 1 || dp[i + 1][j - 1]){
                        dp[i][j] = 1;
                    }
                }
            }
        }

        for(int i = 0; i < n; i++){
            for(int j = i + 1; j < n; j++){
                cntb[i] += dp[i][j];
            }
        }

        dp.assign(n, std::vector<int>(n, 0));
        for(int i = 0; i < n; i++){
            dp[i][i] = 1;
        }
        for(int i = n - 1; i >= 0; i--){
            for(int j = i + 1; j < n; j++){
                if(a[i] == a[j]){
                    if(i + 1 >= j - 1 || dp[i + 1][j - 1]){
                        dp[i][j] = 1;
                    }
                }
            }
        }

        for(int i = 0; i < n; i++){
            for(int j = i + 1; j < n; j++){
                cnta[i] += dp[i][j];
            }
        }
    }

    
    i64 ans = 0;
    {
        std::vector<std::vector<int>>dp(n + 1, std::vector<int>(n + 1));
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n; j++){
                if(a[i - 1] == b[j - 1]){
                    dp[i][j] = dp[i - 1][j - 1] + 1;
                }
                ans += dp[i][j];
                if(j < n){
                    ans += dp[i][j] * cntb[j];
                }
                if(i < n){
                    ans += dp[i][j] * cnta[i];
                }
            } 
        }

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