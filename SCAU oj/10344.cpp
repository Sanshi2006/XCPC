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
    if(n <= 2){
        std::cout << "1\n";
        return;
    }else if(n == 3){
        std::cout << "2\n";
        return;
    }

    std::vector<int>f(n + 1);
    f[1] = f[2] = 1;
    f[3] = 2;

    auto dfs = [&](auto &&self, int x) -> int {
        if(f[x]){
            return f[x];
        }

        for(int i = 1; i < x; i++){
            f[x] += self(self, i) * self(self, x - i);
        }
        return f[x];
    };

    int ans = dfs(dfs, n);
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