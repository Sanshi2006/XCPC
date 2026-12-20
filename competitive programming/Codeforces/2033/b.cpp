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
    std::vector a(n, std::vector<int>(n));
    std::vector<std::vector<int>>b;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            std::cin >> a[i][j];
            if(a[i][j] < 0){
                b.push_back({-a[i][j], i, j});
            }
        }
    }

    std::sort(b.begin(), b.end(), std::greater<>());
    std::vector vis(n, std::vector<int>(n));
    int ans = 0;
    for(int i = 0; i < b.size(); i++){
        int w = b[i][0], x = b[i][1], y = b[i][2];
        if(vis[x][y]){
            continue;
        }
        int r1 = x, r2 = x, c1 = y, c2 = y;
        int cnt = 0;
        while((r1 >= 0 && c1 >= 0) || (r2 < n && c2 < n)){
            if(r1 >= 0 && c1 >= 0){
                vis[r1][c1] = 1;
                r1--, c1--;
            }
            if(r2 < n && c2 < n){
                vis[r2][c2] = 1;
                r2++, c2++;
            }
        }
        ans += w;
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