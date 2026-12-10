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

void solve(){
    int n, m;
    std::cin >> n >> m;
    std::vector a(n + 1, std::vector<int>(2));
    for(int i = 1; i <= n; i++){
        std::cin >> a[i][0] >> a[i][1];
    }
    std::sort(a.begin() + 1, a.end(), [&](const std::vector<int> &x, const std::vector<int> &y){
        if(x[0] >= x[1]){
            return false;
        }
        return x[1] - x[0] > y[1] - y[0];
    });
    std::vector<i64>pre(n + 2), suf(n + 2);
    for(int i = 1; i <= n; i++){
        pre[i] = pre[i - 1] + a[i][1];
    }
    for(int i = n; i >= 1; i--){
        suf[i] = suf[i + 1] + a[i][0];
    }
    i64 ans = 0;
    for(int i = 0; i <= n; i++){
        if(i == n - 1){
            continue;
        }
        if(n - i > 0 && m - 2 * i < n - i){
            break;
        }else if(n - i == 0 && m - 2 * (i - 1) - 1 < 0){
            break;
        }
        ans = std::max(ans, pre[i] + suf[i + 1]);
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