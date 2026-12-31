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
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fLL;
constexpr int inf = 0x3f3f3f3f;

void solve(){
    int n, k;
    std::cin >> n >> k;
    std::vector<int>c(n);
    for(int i = 0; i < n; i++){
        std::cin >> c[i];
    }
    for(int i = 0; i < k ;i++){
        int x;
        std::cin >> x;
        x--;
        c[x] = 0;
    }
    
    std::vector<int>deg(n);
    std::vector<std::vector<int>>adj(n);
    for(int i = 0; i < n; i++){
        int m;
        std::cin >> m;
        deg[i] = m;
        for(int j = 0; j < m; j++){
            int x;
            std::cin >> x;
            x--;
            adj[x].push_back(i);
        }
    }
    std::vector<i64>ans(n);
    std::queue<int>que;
    for(int i = 0; i < n; i++){
        if(c[i] == 0){
            que.push(i);
        }else if(deg[i] == 0){
            que.push(i);
            ans[i] = INF;
        }
    }
    std::vector<int>vis(n);
    while(!que.empty()){
        int x = que.front();
        que.pop();
        vis[x] = 1;
        ans[x] = std::min(ans[x], 1LL * c[x]);
        for(auto c : adj[x]){
            if(vis[c]){
                continue;
            }
            ans[c] += ans[x];
            deg[c]--;
            if(deg[c] == 0){
                que.push(c);
            }
        }
    }
    for(int i = 0; i < n; i++){
        std::cout << ans[i] << " \n"[i == n - 1];
    }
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
    