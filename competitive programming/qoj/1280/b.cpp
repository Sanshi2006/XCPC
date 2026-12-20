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
    std::map<int, i64>hav;
    for(int i = 0; i < n; i++){
        int t, u;
        std::cin >> t >> u;
        hav[t] += u;
    }
    int m;
    std::cin >> m;
    std::vector<i64>need(m);
    std::map<int, std::vector<pii>>mp;
    std::vector<std::vector<pii>>get(m);
    for(int i = 0; i < m; i++){
        int q;
        std::cin >> q;
        while(q--){
            int t, u;
            std::cin >> t >> u;
            if(hav[t] < u){
                need[i] += u - hav[t];
                mp[t].push_back({i, u - hav[t]});
            }
        }
        std::cin >> q;
        while(q--){
            int t, u;
            std::cin >> t >> u;
            get[i].push_back({t, u});
        }
    }

    std::queue<int>que;
    for(int i = 0; i < m; i++){
        if(!need[i]){
            que.push(i);
        }
    }
    int ans = 0;
    while(!que.empty()){
        int xx = que.front();
        que.pop();
        ans++;
        for(auto [x, y] : get[xx]){
            for(auto &[u, w] : mp[x]){
                if(!w){
                    continue;
                }
                int tmp = std::min(y, w);
                w -= tmp;
                need[u] -= tmp;
                if(!need[u]){
                    que.push(u);
                }
            }
        }
    }
    std::cout << ans << "\n";  
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T=1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  