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
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    std::vector<std::array<int, 10>>dp(2);

    for(int i = 0; i < n; i++){
        int t = a[i] % 10;
        for(int j = 0; j < 10; j++){
            if(dp[1][j] && (j + t) % 10 == 3){
                std::cout << "YES\n";
                return;
            }
        }

        for(int j = 0; j < 10; j++){
            if(dp[0][j]){
                dp[1][(j + t) % 10] = 1;
            }
        }

        dp[0][t] = 1;
    }

    std::cout << "NO\n";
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