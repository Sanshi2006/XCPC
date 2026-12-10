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

constexpr int dx[] = {1, 2, 2, 1, -1, -2, -2, -1};
constexpr int dy[] = {-2, -1, 1, 2, -2, -1, 1, 2};
void solve(){
    int b;
    int num = 0;
    while(1){
        num++;
        std::cin >> b;
        if(b == -1){
            return;
        }

        std::vector<std::vector<int>>a(8, std::vector<int>(8));
        for(int i = 0; i < b; i++){
            char c;
            int r;
            std::cin >> c >> r;
            a[8 - r][c - 'a'] = 1;
        }

        int sr, sc, er, ec;
        char c1, c2;
        std::cin >> c1 >> sr >> c2 >> er;
        sr = 8 - sr, er = 8 - er;
        sc = c1 - 'a', ec = c2 - 'a';

        std::queue<pii>que;
        std::vector<std::vector<int>>vis(8, std::vector<int>(8));
        vis[sr][sc] = 1;
        que.push({sr, sc});
        int min = -1;
        int cnt = 0;
        while(!que.empty()){
            int siz = que.size();
            for(int k = 0; k < siz; k++){
                int x = que.front().first, y = que.front().second;
                que.pop();
                if(x == er && y == ec){
                    min = cnt;
                    break;
                }

                for(int i = 0; i < 8; i++){
                    int r = x + dx[i], c = y + dy[i];
                    if(r >= 0 && r < 8 && c >= 0 && c < 8 && !a[r][c] && !vis[r][c]){
                        vis[r][c] = 1;
                        que.push({r, c});
                    }
                }
            }
            if(min != -1){
                break;
            }
            cnt++;
        }

        if(min == -1){
            std::cout << "Board " << num << ":not reachable\n";
        }else{
            std::cout << "Board " << num << ":" << min << " moves\n";
        }
    }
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