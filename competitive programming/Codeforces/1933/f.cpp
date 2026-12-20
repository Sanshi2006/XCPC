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
    int n, m;
    std::cin >> n >> m;
    std::vector a(n, std::vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            std::cin >> a[i][j];
        }
    }

    std::vector tim(n, std::vector<int>(m, 0));
    std::queue<std::tuple<int, int, int>>que;
    que.push({0, 0, 0});

    while(!que.empty()){
        auto [x, y, cnt] = que.front();
        que.pop();

        if(x == n - 1 && y == m - 1){
            std::cout << cnt << "\n";
            return;
        }
        if(y + 1 < m && !a[(x + 1 + cnt) % n][y + 1] && tim[(x + 1 + cnt) % n][y + 1] <= 300){
            tim[(x + 1 + cnt) % n][y + 1]++;
            que.push({x, y + 1, cnt + 1});
        }

        if(tim[(x - 1 + n) % n][y] <= 300){
            tim[(x - 1 + n) % n][y]++;
            que.push({(x - 1 + n) % n, y, cnt + 1});
        }

        if(tim[(x + 1) % n][y] <= 300 && !a[(x + 1 + cnt) % n][y] && !a[(x + 2 + cnt) % n][y]){
            tim[(x + 1) % n][y]++;
            que.push({(x + 1) % n, y, cnt + 1});
        }
    }

    std::cout << "-1\n";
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

*/  #include<bits/stdc++.h>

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
    int n, m;
    std::cin >> n >> m;
    std::vector a(n, std::vector<int>(m));

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            std::cin >> a[i][j];
        }
    }

    std::vector dis(n, std::vector<int>(m, -1));
    dis[0][0] = 0;
    std::queue<pii>que;
    que.push({0, 0});

    while(!que.empty()){
        auto [x, y] = que.front();
        que.pop();

        if(y + 1 < m && !a[(x + 1) % n][y + 1] && dis[(x + 1) % n][y + 1] == -1){
            dis[(x + 1) % n][y + 1] = dis[x][y] + 1;
            que.push({(x + 1) % n, y + 1});
        }

        if(!a[(x + 1) % n][y] && !a[(x + 2) % n][y] && dis[(x + 2) % n][y] == -1){
            dis[(x + 2) % n][y] = dis[x][y] + 1;
            que.push({(x + 2) % n, y});
        }
    }

    int ans = -1;

    for(int i = 0; i < n; i++){
        if(dis[i][m - 1] == -1){
            continue;
        }

        int t = dis[i][m - 1];

        if(t % n != i + 1){
            t += (i + 1 + n - t % n) % n;
        }

        if(ans == -1 || ans > t){
            ans = t;
        }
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