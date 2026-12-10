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

std::ostream &operator<<(std::ostream &os, i128 n) {
    if (n == 0) {
        return os << 0;
    }
    std::string s;
    while (n > 0) {
        s += char('0' + n % 10);
        n /= 10;
    }
    std::reverse(s.begin(), s.end());
    return os << s;
}
 
i128 toi128(const std::string &s) {
    i128 n = 0;
    for (auto c : s) {
        n = n * 10 + (c - '0');
    }
    return n;
}
 
i128 sqrti128(i128 n) {
    i128 lo = 0, hi = 1E16;
    while (lo < hi) {
        i128 x = (lo + hi + 1) / 2;
        if (x * x <= n) {
            lo = x;
        } else {
            hi = x - 1;
        }
    }
    return lo;
}

i128 gcd(i128 a, i128 b) {
    while (b) {
        a %= b;
        std::swap(a, b);
    }
    return a;
}

void solve(){
    i64 n;
    int k, m, a, b;
    std::cin >> n >> k >> m >> a >> b;
    if(k == 1){
        std::cout << (n % m == 0 ? 0 : -1) << "\n";
        return;
    }
    i64 ans = INF, cur = 0;
    while(n){
        i128 lo = n, hi = n;
        i64 t = 0;
        auto check = [&] (){
            i128 tmp = (lo + m - 1) / m * m;
            return tmp >= lo && tmp <= hi;
        };
        while(!check()){
            lo *= k, hi = hi * k + k - 1;
            t += a;
        }
        // std::cerr << n << std::endl;
        // std::cerr << lo << " " << (lo + m - 1) / m << " " << hi << " " << hi / m << std::endl;
        // std::cerr << cur << " " << t << std::endl;
        if(check()){
            ans = std::min(ans, cur + t);
        }
        cur += b;
        if(n / k == n){
            break;
        }
        n /= k;
    }
    if(!n){
        ans = std::min(ans, cur);
    }
    if(ans == INF){
        ans = -1;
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