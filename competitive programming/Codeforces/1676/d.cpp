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
    std::vector a(n, std::vector<int>(m)), vis(n, std::vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            std::cin >> a[i][j];
        }
    }
    std::vector sum(n, std::vector<i64>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(!vis[i][j]){
                i64 t = 0;
                for(int r = i, c = j; r < n && c < m; r++, c++){
                    vis[r][c] = 1;
                    t += a[r][c];
                }
                for(int r = i, c = j; r < n && c < m; r++, c++){
                    vis[r][c] = 1;
                    sum[r][c] += t;
                }
            }
        }
    }

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(vis[i][j]){
                i64 t = 0;
                for(int r = i, c = j; r < n && c >= 0; r++, c--){
                    vis[r][c] = 0;
                    t += a[r][c];
                }
                for(int r = i, c = j; r < n && c >= 0; r++, c--){
                    vis[r][c] = 0;
                    sum[r][c] += t - a[r][c];
                }
            }
        }
    }

    i64 ans = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            ans = std::max(ans, sum[i][j]);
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
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  