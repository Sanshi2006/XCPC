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

constexpr int N = 20;
int f[N][N][N];

void init(){
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            for(int k = 0; k < N; k++){
                f[i][j][k] = -1;
            }
        }
    }

    for(int i = 0; i < N; i++){
        for(int j = 0; j <= i; j++){
            f[i][0][j] = 1;
        }
    }
}
void solve(){
    init();

    int n;
    std::cin >> n;

    auto dfs = [&](auto &&self, int cnt, int x, int y) -> int {
        if(f[cnt][x][y] != -1){
            return f[cnt][x][y];
        }

        f[cnt][x][y] = 0;
        if(x){
            f[cnt][x][y] += self(self, cnt + 1, x - 1, y);
        }
        if(cnt && y){
            f[cnt][x][y] += self(self, cnt - 1, x, y - 1);
        }
        return f[cnt][x][y];
    };

    int ans = dfs(dfs, 0, n, n);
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