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
    int n, m;
    std::cin >> n >> m;
    std::vector<int>t(n);
    for(int i = 0; i < n; i++){
        std::cin >> t[i];
    }
    std::sort(t.begin(), t.end(), std::greater<>());
    std::priority_queue<int, std::vector<int>, std::greater<>>que;
    int ans1 = 0;
    for(int i = 0; i < m; i++){
        que.push(0);
    }

    for(int i = 0; i < n; i++){
        int x = que.top();
        que.pop();
        que.push(x + t[i]);
        ans1 = std::max(ans1, x + t[i]);
    }


    std::vector<int>cur(m);
    int ans2 = inf;
    auto dfs = [&](auto &&self, int inx) -> void {
        if(inx >= n){
            int tmp = *std::max_element(cur.begin(), cur.end());
            ans2 = std::min(ans2, tmp);
            return;
        }

        for(int i = 0; i < m; i++){
            if(cur[i] + t[inx] >= ans2){
                continue;
            }
            cur[i] += t[inx];
            self(self, inx + 1);
            cur[i] -= t[inx];
        }
    };

    dfs(dfs, 0);
    std::cout << ans1 << "\n" << ans2 << "\n";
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