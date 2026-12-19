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
    //(q % m + k) % m
    //(k - (n - q) % m + m) % m
    int n, m, k;
    std::cin >> n >> m >> k;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    } 
    std::vector<i64>pre(m), suf(m);
    for(int i = n - 1; i >= 0; i--){
        suf[(i + 1) % m] += a[i];
    }
    i64 ans = suf[0];
    for(int i = 0; i < n - 1; i++){
        suf[(i + 1) % m] -= a[i];
        pre[(i + 1) % m] += a[i];
        i64 t = suf[((i + 1) % m + k) % m] + pre[(k - (n - i - 1) % m + m) % m];
        ans = std::max(ans, t);
    }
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