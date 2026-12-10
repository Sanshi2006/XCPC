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
    std::vector<std::vector<int>>adj(n);
    for(int i = 1; i < n; i++){
        int f;
        std::cin >> f;
        f--;
        adj[f].push_back(i);
    }
    std::string s;
    std::cin >> s;

    int ans = 0;
    auto dfs = [&](auto &&self, int u) -> pii {
        int cnt0 = 0, cnt1 = 0;

        for(auto c : adj[u]){
            auto [x, y] = self(self, c);
            cnt0 += x, cnt1 += y;
        }
        if(s[u] == 'B'){
            cnt0++;
        }else{
            cnt1++;
        }

        ans += (cnt0 == cnt1);
        return {cnt0, cnt1};
    };

    dfs(dfs, 0);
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
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  