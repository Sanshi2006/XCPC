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
    std::vector<int>p(k);
    std::vector<int>vis(n);
    for(int i = 0; i < k; i++){
        std::cin >> p[i];
        p[i]--;
        c[p[i]] = 0;
        vis[p[i]] = 1;
    } 

    std::vector<std::vector<int>>adj(n);
    std::vector<int>deg(n);
    std::vector<i64>ans(n);
    for(int i = 0; i < n; i++){
        int m;
        std::cin >> m;
        for(int j = 0; j < m; j++){
            int u;
            std::cin >> u;
            u--;
            deg[i]++;
            adj[u].push_back(i);
        }
        if(!m){
            vis[i] = 1;
        }
    }
    std::queue<int>que;
    for(int i = 0; i < n; i++){
        if(vis[i]){
            ans[i] = c[i];
            deg[i] = 0;
            que.push(i);
        } 
    }

    while(!que.empty()){
        int x = que.front();
        que.pop();

        for(auto e : adj[x]){
            if(vis[e]){
                continue;
            }
            deg[e]--;
            ans[e] += std::min(ans[x], 1LL * c[x]);
            if(deg[e] == 0){
                que.push(e);
                vis[e] = 1;
            }
        }
    }

    for(int i = 0; i < n; i++){
        // std::cout << ans[i] << " \n"[i == n - 1];
        if(vis[i]){
            ans[i] = std::min(ans[i], 1LL * c[i]);
        }else{
            ans[i] = INF;
        }
    }

    std::vector<i64>b(n, 0);
    std::vector<int>v(n, 0);
    for(int i = 0; i < n; i++){
        for(auto e : adj[i]){
            b[e] += std::min(ans[i], 1LL * c[i]);
            v[e]++;
        }
    }
    for(int i = 0; i < n; i++){
        if(!vis[i] && v[i]){
            ans[i] = std::min(1LL * c[i], b[i]);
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
    