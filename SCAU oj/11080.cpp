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
    std::vector<std::vector<int>>a(n + 1, std::vector<int>(m + 1));
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            std::cin >> a[i][j];
            a[i].push_back(a[i][j]);
        }
        a.push_back(a[i]);
    }
    std::vector<std::vector<int>>pre(2 * n + 1, std::vector<int>(2 * m + 1));
    for(int i = 1; i <= 2 * n; i++){
        for(int j = 1; j <= 2 * m; j++){
            pre[i][j] = pre[i - 1][j] + pre[i][j - 1] - pre[i - 1][j - 1] + a[i][j];
        }
    }
    int ans = -inf;
    for(int h = 1; h <= n; h++){
        for(int w = 1; w <= m; w++){
            for(int i = 1; i + h - 1 <= 2 * n; i++){
                for(int j = 1; j + w - 1 <= 2 * m; j++){
                    int tmp = pre[i + h - 1][j + w - 1] - pre[i - 1][j + w - 1] - pre[i + h - 1][j - 1] + pre[i - 1][j - 1];
                    ans = std::max(ans, tmp);
                }
            }
        }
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

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  