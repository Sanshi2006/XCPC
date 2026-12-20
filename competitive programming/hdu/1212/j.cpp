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

struct dat{
    int nr, nc, w;
    dat() : nr(-1), nc(-1), w(-1) {};
    dat(int x, int y, int z) : nr(x), nc(y), w(z) {};
};

constexpr int dx[] = {-1, 1, 0, 0};
constexpr int dy[] = {0, 0, 1, -1};
void solve(){
    int n, m, money, k;
    std::cin >> n >> m >> money >> k;

    std::vector tim(n, std::vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            std::cin >> tim[i][j];
        }
    }

    std::vector tra(n, std::vector<std::vector<dat>>(m, std::vector<dat>()));
    while(k--){
        int x, y, p, q, w;
        std::cin >> x >> y >> p >> q >> w;
        x--, y--, p--, q--;
        tra[x][y].push_back(dat(p, q, w));
    }

    std::vector<std::vector<int>>vis;
    std::vector<std::vector<i64>>use;
    auto check = [&](int mid){
        vis.assign(n, std::vector<int>(m));
        use.assign(n, std::vector<i64>(m, INF));
        std::priority_queue<std::tuple<i64, int, int>>que;

        que.push({0, 0, 0});
        use[0][0] = 0;

        while(!que.empty()){
            auto [cur, x, y] = que.top();
            que.pop();

            if(vis[x][y]){
                continue;
            }
            vis[x][y] = 1;
            cur = -cur;
            for(int i = 0; i < 4; i++){
                int r = x + dx[i], c = y + dy[i];
                if(r >= 0 && r < n && c >= 0 && c < m && !vis[r][c]){
                    if(tim[r][c] > mid){
                        continue;
                    }
                    if(use[r][c] > cur){
                        use[r][c] = cur;
                        que.push({-cur, r, c});
                    }
                }
            }

            for(auto [r, c, w] : tra[x][y]){
                if(vis[r][c] || tim[r][c] > mid){
                    continue;
                }
                if(use[r][c] > cur + w){
                    use[r][c] = cur + w;
                    que.push({-use[r][c], r, c});
                }
            }
        }

        return use[n - 1][m - 1] <= money;
    };

    int lo = 0, hi = 1e9 + 1;
    int ans = -1;
    while(lo <= hi){
        int mid = lo + hi >> 1;
        if(check(mid)){
            ans = mid;
            hi = mid - 1;
        }else{
            lo = mid + 1;
        }
    }
    assert(ans != -1);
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