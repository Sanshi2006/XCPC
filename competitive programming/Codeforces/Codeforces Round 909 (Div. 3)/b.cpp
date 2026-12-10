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
    std::vector<i64>pre(n + 1);
    for(int i = 0; i < n; i++){
        int x;
        std::cin >> x;
        pre[i + 1] = pre[i] + x;
    }

    i64 ans = 0;
    auto calc = [&](int x){
        i64 mx = 0, mn = INF;
        for(int i = x; i <= n; i += x){
            i64 t = pre[i] - pre[i - x];
            mx = std::max(mx, t);
            mn = std::min(mn, t);
        }
        return mx - mn;
    };
    for(int i = 1; i <= std::sqrt(n); i++){
        if(n % i == 0){
            ans = std::max(ans, calc(i));
            if(i * i != n){
                ans = std::max(ans, calc(n / i));
            }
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
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  