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

constexpr int mod = 998244353;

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
void solve(){
    int n;
    std::cin >> n;

    std::vector<int>a(n + 1), b(n + 1);
    std::vector<i64>pre(n + 1);
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
    }
    for(int i = 1; i <= n; i++){
        std::cin >> b[i];
        pre[i] = pre[i - 1] + b[i];
    }

    i64 ans = 0;
    for(int i = 1; i <= n; i++){
        i64 t = 1LL * a[i] * b[i] % mod * ksm(2, mod - 2) % mod;
        i64 tt = 1LL * a[i] * pre[i - 1] % mod;
        ans = (ans + t + tt) % mod;
    }
    ans = ans * ksm(pre[n], mod - 2) % mod;
    std::cout << ans << "\n";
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
    