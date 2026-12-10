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
    int n, m, x;
    std::cin >> n >> m >> x;
    x--;
    std::vector dp(m + 1, std::vector<int>(n));
    dp[0][x] = 1;

    for(int i = 1; i <= m; i++){
        int r;
        char c;
        std::cin >> r >> c;
        for(int j = 0; j < n; j++){
            if(!dp[i - 1][j]){
                continue;
            }

            if(c == '0'){
                dp[i][(j + r) % n] = 1;
            }else if(c == '1'){
                dp[i][(j - r + n) % n] = 1;
            }else{
                dp[i][(j + r) % n] = 1;
                dp[i][(j - r + n) % n] = 1;
            }
        }
    }

    int sum = std::accumulate(dp[m].begin(), dp[m].end(), 0);
    std::cout << sum << "\n";
    for(int i = 0; i < n; i++){
        if(dp[m][i]){
            std::cout << i + 1 << " ";
        }
    }
    std::cout << "\n";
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