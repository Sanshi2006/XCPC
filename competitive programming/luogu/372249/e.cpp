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

    std::vector<int>a(n + 1);
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
    }

    std::vector<i64>pre(n + 2), suf(n + 2);
    for(int i = 1; i <= n; i++){
        pre[i] = a[i] + std::max(0LL, pre[i - 1] - 1);
    }
    for(int i = n; i >= 1; i--){
        suf[i] = a[i] + std::max(0LL, suf[i + 1] - 1);
    }

    i64 ans = 0;
    for(int i = 1; i <= n; i++){
        ans = std::max(ans, a[i] + std::max(pre[i - 1] - 1, 0LL) + std::max(suf[i + 1] - 1, 0LL));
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
    