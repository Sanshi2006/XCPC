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
    int l, r;
    std::cin >> l >> r;
    std::vector<int>a{0}, b{0};
    {
        int t = l;
        while(t){
            a.push_back(t % 10);
            t /= 10;
        }
        t = r;
        while(t){
            b.push_back(t % 10);
            t /= 10;
        }

        while(a.size() < b.size()){
            a.push_back(0);
        }
    }

    int m = a.size();
    std::vector dp(m, std::vector<int>(10, -1));

    auto dfs = [&](auto &&self, bool limit0, bool limit1, int pos, int x) -> int {
        if(!pos){
            return 0;
        }
        if(!limit0 && !limit1 && x != inf && dp[pos][x] != -1){
            return dp[pos][x];
        }


        int down = (limit0 ? a[pos] : 0);
        int up = (limit1 ? b[pos] : 9);

        int min = inf;
        for(int i = down; i <= up; i++){
            int q = self(self, limit0 & i == down, limit1 & i == up, pos - 1, i);
            min = std::min(min, q + (i == a[pos]) + (i == b[pos]));
        }

        if(!limit0 && !limit1 && x != inf){
            dp[pos][x] = min;
        }
        return min;
    };

    int ans = dfs(dfs, true, true, m - 1, inf);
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