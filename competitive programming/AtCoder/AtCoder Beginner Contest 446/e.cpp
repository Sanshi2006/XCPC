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
    int m, a, b;
    std::cin >> m >> a >> b;
    std::vector<int>vis(m * m);
    std::vector<std::vector<int>>adj(m * m);
    for(int i = 0; i < m; i++){
        for(int j = 0; j < m; j++){
            int k = (j * a % m + i * b % m) % m;
            adj[j * m + k].push_back(i * m + j);
        }
    }

    std::queue<int>que;
    for(int i = 0; i < m; i++){
        for(int j = 0; j < m; j++){
            if(!i || !j){
                vis[i * m + j] = 1;
                que.push(i * m + j);
            }
        }
    }
    while(!que.empty()){
        int x = que.front();
        que.pop();

        for(auto c : adj[x]){
            if(!vis[c]){
                vis[c] = 1;
                que.push(c);
            }
        }
    }
    int ans = 0;
    for(int i = 0; i < m * m; i++){
        if(!vis[i]){
            ans++;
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