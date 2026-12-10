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
    int n, m;
    std::cin >> n >> m;
    std::vector<int>lft(n + 1, n), cnt(n + 1);
    for(int i = 0; i < m; i++){
        int l, r;
        std::cin >> l >> r;
        lft[r] = std::min(lft[r], l);
        cnt[l]++;
        if(r + 1 <= n){
            cnt[r + 1]--;
        }
    }

    for(int i = 1; i <= n; i++){
        cnt[i] += cnt[i - 1];
    }

    for(int i = n - 1; i >= 0; i--){
        lft[i] = std::min(lft[i], lft[i + 1]);
    }

    std::vector<int>dp(n + 1);
    for(int i = 0; i <= n; i++){
        dp[i] += cnt[i];

        if(lft[i]){
            dp[i] += dp[lft[i] - 1];
        }

        if(i){
            dp[i] = std::max(dp[i - 1], dp[i]);
        }
    }

    std::cout << dp[n] << "\n";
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