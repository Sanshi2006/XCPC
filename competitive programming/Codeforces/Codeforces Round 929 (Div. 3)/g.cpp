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

std::string d[8][4] ={
    {"0011", "1100", "0011", "1100"},
    {"0101", "0101", "1010", "1010"},
    {"0101", "1010", "1010", "0101"},
    {"0110", "1001", "0110", "1001"},
    {"1001", "0110", "1001", "0110"},
    {"1010", "0101", "0101", "1010"},
    {"1010", "1010", "0101", "0101"},
    {"1100", "0011", "1100", "0011"},
};
void solve(){
    int n, m, q;
    std::cin >> n >> m >> q;

    int a[8]{};
    for(int i = 0; i < 8; i++){
        a[i] = 1;
    }

    std::cout << "8\n";

    auto change = [&](int x, int y, char c){
        for(int i = 0; i < 8; i++){
            if(c != d[i][x % 4][y % 4]){
                a[i] = 0;
            }
        }
    };

    while(q--){
        int x, y;
        std::string s;
        std::cin >> x >> y >> s;

        change(x, y, s == "circle" ? '1' : '0');
        std::cout << std::count(a, a + 8, 1) << "\n";
    }
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
#endif  

    // constexpr int n = 5;
    // int a[n][n];

    // auto dfs = [&](auto &&self, int x, int y) -> void {

    //     if(x >= n){
    //         for(int i = 0; i < n; i++){
    //             for(int j = 0; j < n; j++){
    //                 std::cout << a[i][j];
    //             }
    //             std::cout << "\n";
    //         }
    //         std::cout << "-------------\n";
    //         return;
    //     }

    //     if(y >= n){
    //         self(self, x + 1, 0);
    //         return;
    //     }

    //     for(int k = 0; k < 2; k++){
    //         a[x][y] = k;

    //         if(y >= 2 && a[x][y - 1] == k && a[x][y - 2] == k){
    //             continue;
    //         }

    //         if(x >= 2 && a[x - 1][y] == k && a[x - 2][y] == k){
    //             continue;
    //         }

    //         if(x >= 2 && y >= 2 && a[x - 1][y - 1] == k && a[x - 2][y - 2] == k){
    //             continue;
    //         }
        
    //         if(x >= 2 && y + 2 < n && a[x - 1][y + 1] == k && a[x - 2][y + 2] == k){
    //             continue;
    //         }
    //         self(self, x, y + 1);
    //     }
    // };
    // dfs(dfs, 0, 0);
    // return 0;

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  