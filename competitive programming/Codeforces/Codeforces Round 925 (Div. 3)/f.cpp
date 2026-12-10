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
    int n, k;
    std::cin >> n >> k;
    std::vector<std::vector<int>>adj(n);
    std::vector<int>deg(n);
    for(int i = 0; i < k; i++){
        int x, lst;
        for(int j = 0; j < n; j++){
            std::cin >> x;
            x--;
            if(j > 1){
                adj[lst].push_back(x);
                deg[x]++;
            }
            lst = x;
        }
    }

    std::queue<int>que;
    int cnt = 0;
    for(int i = 0; i < n; i++){
        if(!deg[i]){
            que.push(i);
        }
    }

    while(!que.empty()){
        int x = que.front();
        que.pop();
        cnt++;

        for(auto c : adj[x]){
            deg[c]--;
            if(!deg[c]){
                que.push(c);
            }
        }
    }

    std::cout << (cnt == n ? "YES\n" : "NO\n");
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