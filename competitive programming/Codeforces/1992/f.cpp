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
    int n, x;
    std::cin >> n >> x;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    std::vector<int>d;
    for(int i = 1; i <= std::sqrt(x); i++){
        if(x % i){
            continue;
        }
        d.push_back(i);
        if(i != x / i){
            d.push_back(x / i);
        }
    }

    std::sort(d.begin(), d.end());
    int m = d.size();
    std::vector<int>dp(m);
    dp[0] = 1;

    int ans = 0;
    for(int i = 0; i < n; i++){
        if(x % a[i]){
            continue;
        }

        for(int j = m - 1, k = m - 1; j >= 0; j--){
            while(k > 0 && 1LL * a[i] * d[j] < d[k]){
                k--;
            }

            if(dp[j] && 1LL * a[i] * d[j] == d[k]){
                dp[k] = 1;
            }
        }
            
        if(dp[m - 1]){
            ans++;
            dp.assign(m, 0);
            dp[0] = 1;
            if(x % a[i] == 0){
                for(int j = 0; j < m; j++){
                    if(a[i] == d[j]){
                        dp[j] = 1;
                        break;
                    }
                }
            }
        }
        // for(int j = 0; j < m; j++){
        //     std::cout << dp[j] << " \n"[j == m - 1];
        // }
    }
    ans++;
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