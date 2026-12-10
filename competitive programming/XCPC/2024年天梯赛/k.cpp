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
    int n;
    std::cin >> n;

    int root;
    std::vector<std::vector<int>>adj(n);
    for(int i = 0; i < n; i++){
        int f;
        std::cin >> f;
        if(f == 0){
            root = i;
        }else{
            f--;
            adj[f].push_back(i);
        }
    }

    for(int i = 0; i < n; i++){
        std::sort(adj[i].begin(), adj[i].end());
    }

    std::vector<int>deg(n, 0);
    std::vector<int>p;
    auto dfs = [&](auto &&self, int cur) -> void {
        p.push_back(cur + 1);
        if(cur != root && adj[cur].empty()){
            deg[cur] = -1;
            return;
        }

        deg[cur] += adj[cur].size();
        for(auto c : adj[cur]){
            self(self, c);
        }
    };
    dfs(dfs, root);

    std::sort(deg.begin(), deg.end(), std::greater<>());
    bool ok = true;
    int inx = 0;
    while(inx < n && deg[inx] == deg[0]){
        inx++;
    }

    if(inx < n && deg[inx] != -1){
        ok = false;
    }

    std::cout << deg[0] << (ok ? " yes\n" : " no\n");
    for(int i = 0; i < n; i++){
        std::cout << p[i] << " \n"[i == n - 1];
    }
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