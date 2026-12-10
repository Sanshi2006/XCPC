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
    int n;
    std::cin >> n;
    std::vector<std::vector<int>>a(n);
    for(int i = 0; i < n; i++){
        a[i].resize(i + 1);
        for(int j = 0; j <= i; j++){
            std::cin >> a[i][j];
        }
    }
    std::vector<std::vector<int>>dp(n, std::vector<int>(n, 0));
    dp[0][0] = a[0][0];
    for(int i = 1; i < n; i++){
        for(int j = 0; j <= i; j++){
            dp[i][j] = std::max(dp[i][j], dp[i - 1][j] + a[i][j]);
            if(j){
                dp[i][j] = std::max(dp[i][j], dp[i - 1][j - 1] + a[i][j]);
            }
        }
    }
    std::vector<int>path;
    int max = 0, r = n - 1, c;
    for(int i = 0; i < n; i++){
        if(dp[n - 1][i] >= max){
            max = dp[n - 1][i];
            c = i;
        }
    }
    while(r > 0){
        path.push_back(a[r][c]);
        if(dp[r - 1][c] != dp[r][c] - a[r][c]){
            c--;
        }
        r--;
    }
    path.push_back(a[0][0]);
    std::cout << max << "\n";
    for(int i = path.size() - 1; i >= 0; i--){
        std::cout << path[i] << " \n"[i == 0];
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