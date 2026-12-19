#include <algorithm>
#include<bits/stdc++.h>
#include <cassert>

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

const int mod = 998244353;
const int N = 50010;
i64 fac[N];

void init(){
    fac[1] = 1;
    for(int i = 2; i < N; i++){
        fac[i] = fac[i - 1] * i % mod;
    }
}

i64 ksm(i64 a, i64 b){
    a %= mod;
    i64 res = 1;

    while(b){
        if(b & 1){
            res = res * a % mod;
        }
        b >>= 1;
        a = a * a % mod;
    }
    return res;
}

i64 comb(int x, int y){
    if(x < y){
        return 0LL;
    }
    if(x == y || y == 0){
        return 1LL;
    }
    i64 ans = fac[x] * ksm(fac[x - y], mod - 2) % mod * ksm(fac[y], mod - 2) % mod;
    return ans;
}

void solve(){
    int n, m, k;
    std::cin >> n >> m >> k;
    init();
    
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    std::vector<i64>dp(m + 1);
    dp[0] = 1;

    for(int i = 0; i < n; i++){
        int v = std::min(a[i], k);
        v = std::min(v, m);

        std::vector<i64>ndp = dp;
        for(int j = 1; j <= v; j++){
            for(int w = m; w >= j; w--){
                ndp[w] = (ndp[w] + dp[w - j] * comb(a[i], j) % mod) % mod;
            }
        }
        dp = ndp;
    }
    std::cout << dp[m] << "\n";
}                

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    