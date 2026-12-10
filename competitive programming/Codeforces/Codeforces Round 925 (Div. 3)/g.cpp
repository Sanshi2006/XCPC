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
constexpr int N = 4e6 + 10;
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
    if(y > x){
        return 0LL;
    }
    if(x == y || y == 0){
        return 1LL;
    }

    return fac[x] * ksm(fac[x - y], mod - 2) % mod * ksm(fac[y], mod - 2) % mod;
}

void solve(){
    std::vector<int>c(4);
    for(int i = 0; i < 4; i++){
        std::cin >> c[i];
    }

    if(!c[0] && !c[1]){
        if(c[2] && c[3]){
            std::cout << "0\n";
        }else{
            std::cout << "1\n";
        }
        return;
    }

    i64 ans = 0;
    for(int i = 0; i < 2; i++){
        if(c[i] == c[i ^ 1] || c[i] == c[i ^ 1] + 1){
            i64 tmp = comb(c[i] + c[i ^ 2] - 1, c[i] - 1) * comb(c[i ^ 1] + c[i ^ 3], c[i ^ 1]) % mod;
            ans = (ans + tmp) % mod;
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
    init();
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  