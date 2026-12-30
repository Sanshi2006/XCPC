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

constexpr int dx[] = {-1, 1, 0, 0};
constexpr int dy[] = {0, 0, -1, 1};
void solve(){
    int n, m;
    std::cin >> n >> m;

    std::vector<std::string>s(n);
    for(int i = 0; i < n; i++){
        std::cin >> s[i];
    }

    auto get = [&](int sx, int sy){
        std::vector dis(n, std::vector<int>(m, -1));
        dis[sx][sy] = 0;

        std::queue<pii>que1, que2;
        que1.push({sx, sy});
        que2.push({sx, sy});

        while(!que1.empty()){
            auto [x, y] = que1.front();
            que1.pop();

            for(int i = 0; i < 4; i++){
                int r = x + dx[i], c = y + dy[i];
                if(r >= 0 && r < n && c >= 0 && c < m && s[r][c] == '.' && dis[r][c] == -1){
                    dis[r][c] = 0;
                    que1.push({r, c});
                    que2.push({r, c});
                }
            }
        }

        while(!que2.empty()){
            auto [x, y] = que2.front();
            que2.pop();

            for(int i = 0; i < 4; i++){
                int r = x + dx[i], c = y + dy[i];
                if(r >= 0 && r < n && c >= 0 && c < m && dis[r][c] == -1){
                    dis[r][c] = dis[x][y] + 1;
                    que2.push({r, c});
                }
            }
        }
        return dis;
    };

    int ans = inf;
    auto d1 = get(0, 0);
    auto d2 = get(n - 1, m - 1);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            ans = std::min(ans, d1[i][j] + d2[i][j] - 1);
        }
    }
    std::cout << std::max(0, ans) << "\n";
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
    