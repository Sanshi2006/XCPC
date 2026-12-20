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
    int n;
    std::cin >> n;
    std::vector<int>a(n + 1);
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
    }

    std::vector<int>dp1(n + 1), dp2(n + 1);
    dp1[1] = a[1];
    for(int i = 2; i <= n; i++){
        dp1[i] = std::max(dp1[i - 1] + a[i], a[i]);
    }
    dp2[n] = a[n];
    for(int i = n - 1; i > 0; i--){
        dp2[i] = std::max(dp2[i + 1] + a[i], a[i]);
    }
    std::vector<int>suf(n + 2, -inf);   
    for(int i = n; i > 0; i--){
        suf[i] = std::max(suf[i + 1], dp2[i]);
    }

    int ans = -inf;
    for(int i = 3, j = 1, pre = -inf; i <= n - 2; i++, j++){
        pre = std::max(pre, dp1[j]);
        ans = std::max(ans, a[i] + pre + suf[i + 2]);
    }
    std::cout << ans << '\n';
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
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  