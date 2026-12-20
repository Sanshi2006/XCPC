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
    int n, m, k;
    std::cin >> n >> m >> k;
    std::vector a(n, std::vector<int>(m));
    std::vector<pii>b(k);
    for(int i = 0; i < k; i++){
        int x, y;
        std::cin >> x >> y;
        x--, y--;
        b[i] = {x, y};
        a[x][y] = 1;
    }

    int ans = k;
    
    auto dfs = [&](auto &&self, int sum) -> void {
        ans = std::min(ans, sum);

        for(int i = 0; i < k; i++){
            auto [x, y] = b[i];
            if(!a[x][y]){
                continue;
            }
            if(y + 2 < m && a[x][y + 1] && !a[x][y + 2]){
                a[x][y + 2] = 1;
                a[x][y + 1] = 0;
                a[x][y] = 0;
                b[i].second = y + 2;
                self(self, sum - 1);
                a[x][y] = 1;
                a[x][y + 2] = 0;
                a[x][y + 1] = 1;
                b[i].second = y;
            }

            if(y - 2 >= 0 && a[x][y - 1] && !a[x][y - 2]){
                a[x][y - 1] = 0;
                a[x][y - 2] = 1;
                a[x][y] = 0;
                b[i].second = y - 2;
                self(self, sum - 1);
                a[x][y] = 1;
                a[x][y - 1] = 1;
                a[x][y - 2] = 0;
                b[i].second = y;
            }

            if(x + 2 < n && a[x + 1][y] && !a[x + 2][y]){
                a[x + 2][y] = 1;
                a[x + 1][y] = 0;
                a[x][y] = 0;
                b[i].first = x + 2;
                self(self, sum - 1);
                a[x][y] = 1;
                a[x + 2][y] = 0;
                a[x + 1][y] = 1;
                b[i].first = x;
            }

            if(x - 2 >= 0 && a[x - 1][y] && !a[x - 2][y]){
                a[x - 1][y] = 0;
                a[x - 2][y] = 1;
                a[x][y] = 0;
                b[i].first = x - 2;
                self(self, sum - 1);
                a[x][y] = 1;
                a[x - 1][y] = 1;
                a[x - 2][y] = 0;
                b[i].first = x;
            }
        }
    };

    dfs(dfs, k);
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
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  