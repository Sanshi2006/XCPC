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
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    i64 x = a[0], y = a[0], g = a[0];
    for(int i = 1; i < n; i++){
        x = std::gcd(y, a[i]);
        g = std::gcd(g, a[i]);
        y = y * a[i] % mod * ksm(x, mod - 2) % mod;
        // std::cerr << x << " " << y << std::endl;
    }
    for(int i = 0; i < n; i++){
        i64 res = y * ksm(g, mod - 2) % mod * ksm(a[i], mod - 2) % mod;
        std::cout << res << " \n"[i == n - 1];
    }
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