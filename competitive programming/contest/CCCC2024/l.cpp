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
    int l, n;
    std::cin >> l >> n;

    std::vector<std::vector<int>>a(n, std::vector<int>(n, -1));
    std::vector<int>sumr(n, 0), sumc(n, 0);
    int ans = 0;
    auto dfs = [&](auto &&self, int r, int c) -> void {
        // std::cout << r << ' ' << c << "\n";
        if(c >= n){
            self(self, r + 1, 0);
            return;
        }
        if(r >= n){
            bool ok = true;
            for(int i = 0; i < n; i++){
                if(sumr[i] != l || sumc[i] != l){
                    ok = false;
                }
            }
            ans += ok;
            return;
        }

        for(int i = 0; i <= std::min(l - sumr[r], l - sumc[c]); i++){
            sumr[r] += i;
            sumc[c] += i;
            a[r][c] = i;
            self(self, r, c + 1);
            a[r][c] = -1;
            sumr[r] -= i;
            sumc[c] -= i;
        }
    };

    dfs(dfs, 0, 0);
    std::cout << ans << "\n";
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