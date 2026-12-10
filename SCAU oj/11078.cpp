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
    int n;
    std::cin >> n;
    std::vector<int>a(n + 1);
    std::vector<i64>pre(2 * n + 1, 0);
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    for(int i = n + 1; i <= 2 * n; i++){
        a.push_back(a[i - n]);
        pre[i] = pre[i - 1] + a[i];
    }
    auto calc = [&](int len){
        std::vector<std::vector<i64>>dp1(len + 1, std::vector<i64>(len + 1, INF));
        std::vector<std::vector<i64>>dp2(len + 1, std::vector<i64>(len + 1, 0));
        for(int i = 1; i <= len; i++){
            dp1[i][i] = 0;
        }
        for(int i = len; i; i--){
            for(int j = i + 1; j <= len; j++){
                for(int k = i; k < j; k++){
                    dp1[i][j] = std::min(dp1[i][j], dp1[i][k] + dp1[k + 1][j] + pre[j] - pre[i - 1]);
                    dp2[i][j] = std::max(dp2[i][j], dp2[i][k] + dp2[k + 1][j] + pre[j] - pre[i - 1]);
                }
            }
        }
        i64 ans1 = INF, ans2 = 0;
        for(int i = 1; i + n - 1 <= len; i++){
            ans1 = std::min(ans1, dp1[i][i + n - 1]);
            ans2 = std::max(ans2, dp2[i][i + n - 1]);
        }
        std::cout << ans1 << " " << ans2 << "\n";
    };
    calc(n), calc(2 * n);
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