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
constexpr int N = 51;
std::vector<i64>fac(N);
void init(){
    fac[0] = fac[1] = 1;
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
    if(y > x){
        return 0LL;
    }else if(x == y || y == 0){
        return 1LL;
    }

    return fac[x] * ksm(fac[y], mod - 2) % mod * ksm(fac[x - y], mod - 2) % mod;
}
void solve(){
    int n;
    std::cin >> n;
    std::vector<int>a(n + 1);
    int sum = 0;
    for(int i = 0; i <= n; i++){
        std::cin >> a[i];
        sum += a[i];
    }
    int t = sum / n, x = sum % n;
    std::sort(a.begin() + 1, a.end());
    int cnt = n;
    for(int i = 1; i <= n; i++){
        if(a[i] > t){
            cnt = i - 1;
            break;
        }
        a[0] -= (t - a[i]);
    }
    for(int i = cnt + 1; i <= n; i++){
        if(a[i] - t > 1){
            std::cout << 0 << "\n";
            return;
        }
    }
    if(a[0] < 0 || (a[0] + n - cnt) != x){
        std::cout << 0 << "\n";
        return;
    }

    i64 ans = comb(cnt, a[0]) * fac[x] % mod * fac[n - x] % mod;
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
    init();
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  