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

constexpr int dx[] = {1, -1, 0, 0};
constexpr int dy[] = {0, 0, -1, 1};
void solve(){
    int n, m;
    std::cin >> n >> m;
    std::vector<std::vector<int>>a(n, std::vector<int>(m));
    int er, ec;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            std::cin >> a[i][j];
            if(a[i][j] == 2){
                er = i, ec = j;
            }
        }
    }

    std::queue<pii>que;
    int k;
    std::cin >> k;
    std::vector<std::vector<int>>mint;
    std::vector<int>res(k, inf);

    auto calc = [&](int x, int y, int id){
        while(!que.empty()){
            que.pop();
        }
        mint.assign(n, std::vector<int>(m, inf));
        mint[x][y] = 0;
        que.push({x, y});
        while(!que.empty()){
            auto [rr, cc] = que.front();
            que.pop();

            if(rr == er && cc == ec){
                res[id] = mint[er][ec];
                return;
            }
            for(int i = 0; i < 4; i++){
                int r = rr + dx[i], c = cc + dy[i];
                if(r >= 0 && r < n && c >= 0 && c < m && a[r][c] != 0 && mint[r][c] > mint[rr][cc] + 1){
                    mint[r][c] = mint[rr][cc] + 1;
                    que.push({r, c});
                }
            }
        }
    };

    for(int i = 0; i < k; i++){
        int x, y;
        std::cin >> y >> x;
        x--, y--;
        calc(x, y, i);
    }
    // for(int i = 0; i < k; i++){
    //     std::cout << res[i] << " \n"[i == k - 1];
    // }
    std::vector<int>p(k);
    std::iota(p.begin(), p.end(), 0);
    std::sort(p.begin(), p.end(), [&](const int &x, const int &y){
        return res[x] < res[y];
    });

    int ans = -1;
    for(int i = 0, j; i < k; i = j){
        j = i + 1;
        while(j < k && res[p[j]] == res[p[i]]){
            j++;
        }
        if(j - i == 1 && res[p[i]] != inf){
            ans = res[p[i]];
            break;
        }
    }
    if(ans == -1){
        std::cout << "No winner.\n";
        return;
    }

    for(int i = 0; i < k; i++){
        if(res[i] == ans){
            std::cout << i + 1 << " " << ans << "\n";
            return; 
        }
    }
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  