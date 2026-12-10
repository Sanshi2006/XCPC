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
    int n = 7;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    int ans = -inf;
    auto dfs = [&](auto &&self, int cur, int cnt, int sum){
        if(cur >= n){
            if(cnt == 6){
                ans = std::max(ans, sum);
            }
            return;
        }

        if(cnt < 6){
            self(self, cur + 1, cnt + 1, sum - a[cur]);
        }
        self(self, cur + 1, cnt, sum + a[cur]);
    };
    dfs(dfs, 0, 0, 0);
    std::cout << ans << "\n";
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