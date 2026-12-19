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
    int n, m;
    std::cin >> n >> m;

    std::vector<int>a(n), b(m + 1);
    std::vector<i64>pre(n + 1);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        pre[i + 1] = pre[i] + a[i];
    }
    for(int i = 1; i <= m; i++){
        std::cin >> b[i];
    }
    std::sort(b.begin(), b.end());

    i64 ans = pre[n] - pre[b.back()];
    for(int i = 1; i <= m; i++){
        ans += std::abs(pre[b[i]] - pre[b[i - 1]]);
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
    