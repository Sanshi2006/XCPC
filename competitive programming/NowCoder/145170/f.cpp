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
    int n;
    std::string s;
    std::cin >> n >> s;

    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        a[i] = s[i] - '0';
    }
    std::vector<std::vector<int>>adj(n);
    for(int i = 1; i < n; i++){
        int u, v;
        std::cin >> u >> v;
        u--, v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    std::vector<int>son(n, 1);
    int ans = 0;
    auto dfs1 = [&](auto &&self, int f, int u) -> void {
        int x = 0, y = 0;
        for(auto c : adj[u]){
            if(c == f){
                continue;
            }
            self(self, u, c);
            if(a[c] == a[u]){
                son[u] = std::max(son[u], son[c] + 1);
                if(son[c] > x){
                    y = x;
                    x = son[c];
                }else if(son[c] > y){
                    y = son[c];
                }
            }
        }
        ans = std::max(ans, x + y + 1);
    };
    dfs1(dfs1, -1, 0);

    auto dfs2 = [&](auto &&self, int f, int u, int cur) -> void {
        int x = 0, y = 0;
        int cnt = 0;
        int p = 0, q = 0;

        auto del1 = [&](int len){
            cnt++;
            if(len > x){
                y = x;
                x = len;
            }else if(len > y){
                y = len;
            }
        };
        auto del2 = [&](int len){
            if(len > p){
                q = p;
                p = len;
            }else if(len > q){
                q = len;
            }
        };

        if(f != -1){
            if(a[u] == a[f]){
                del2(cur);
            }else{
                del1(cur);
            }
        }

        for(auto c : adj[u]){
            if(c == f){
                continue;
            }
            if(a[c] == a[u]){
                del2(son[c]);
            }else{
                del1(son[c]);
            }
        }

        if(cnt >= 3){
            ans = std::max(ans, x + y + 1);
        }else if(cnt == 2){
            ans = std::max(ans, x + 1);
        }

        for(auto c : adj[u]){
            if(c == f){
                continue;
            }
            int nxt = (a[c] == a[u] && son[c] == p) ? q + 1 : p + 1;
            self(self, u, c, nxt);
        }
    };
    dfs2(dfs2, -1, 0, 0);
    std::cout << ans << "\n";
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
    