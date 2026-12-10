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
    int n;
    std::cin >> n;
    std::vector<i64>a(n + 1);
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
    }
    std::vector<i64>L(n + 2), R(n + 2);
    std::vector<i64>pre(n + 2), suf(n + 2);
    L[1] = a[1], R[n] = a[n];
    for(int i = 2; i <= n; i++){
        L[i] = std::max(a[i], L[i - 1] + 1);
        pre[i] = L[i] - a[i];
        pre[i] += pre[i - 1];
    }
    for(int i = n - 1; i >= 1; i--){
        R[i] = std::max(R[i + 1] + 1, a[i]);
        suf[i] = R[i] - a[i];
        suf[i] += suf[i + 1];
    }

    i64 ans = INF;
    // for(int i = 1; i <= n; i++){
    //     std::cout << L[i] << " \n"[i == n];
    // }
    // for(int i = 1; i <= n; i++){
    //     std::cout << R[i] << " \n"[i == n];
    // }
    // for(int i = 1; i <= n; i++){
    //     std::cout << pre[i] << " \n"[i == n];
    // }
    // for(int i = 1; i <= n; i++){
    //     std::cout << suf[i] << " \n"[i == n];
    // }
    for(int i = 2; i <= n - 1; i++){
        i64 cur = pre[i - 1] + suf[i + 1] + std::max(L[i], R[i]) - a[i];
        ans = std::min(ans, cur);
    }
    std::cout << ans << "\n";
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
    