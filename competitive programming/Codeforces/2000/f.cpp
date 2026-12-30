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
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fLL;
constexpr int inf = 0x3f3f3f3f;

void solve(){
    int n, k;
    std::cin >> n >> k;
    std::vector<std::vector<pii>>a(n);
    for(int i = 0; i < n; i++){
        int x, y;
        std::cin >> x >> y;
        int r = 0, c = 0, sum0 = 0, sum1 = 0;
        while(r < x && c < y){
            int nr = y - c;
            int nc = x - r;
            if(nr <= nc){
                sum0 += y - c, sum1++;
                r++;
            }else{
                sum0 += x - r, sum1++;
                c++;
            }
            if(r == x || c == y){
                sum1 = x + y;
            }
            a[i].push_back({sum0, sum1});
        }
    }

    std::vector<int>dp(k + 1, inf), ndp;
    dp[0] = 0;
    for(int i = 0; i < n; i++){
        ndp = dp;

        for(auto [x, y] : a[i]){
            for(int v = 1; v <= k; v++){
                int need = std::max(0, v - y);
                ndp[v] = std::min(ndp[v], dp[need] + x);
            }
        }
        for(int j = k - 1; j >= 0; j--){
            ndp[j] = std::min(ndp[j], ndp[j + 1]);
        }
        dp = ndp;
    }
    if(dp[k] == inf){
        dp[k] = -1;
    }
    std::cout << dp[k] << "\n";
}                


int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    