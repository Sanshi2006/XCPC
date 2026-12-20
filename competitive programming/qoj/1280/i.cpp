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
    int x, y;
    std::cin >> x >> y;
    int a[] = {1, 4};
    int b[] = {2, 3, 5, 6};
    std::map<int, std::vector<int>>mp1, mp2;
    {
        auto dfs = [&](auto &&self, int need, int cnt, int sum) -> void {
            if(cnt == need){
                mp1[sum].push_back(cnt);
                return;
            }    

            for(auto c : a){
                self(self, need, cnt + 1, sum + c);
            }
        };
        dfs(dfs, 0, 0, 0);
        dfs(dfs, 1, 0, 0);
        dfs(dfs, 2, 0, 0);
        dfs(dfs, 3, 0, 0);
    }

    {
        auto dfs = [&](auto &&self, int need, int cnt, int sum) -> void {
            if(cnt == need){
                mp2[sum].push_back(cnt);
                return;
            }    

            for(auto c : b){
                self(self, need, cnt + 1, sum + c);
            }
        };
        dfs(dfs, 0, 0, 0);
        dfs(dfs, 1, 0, 0);
        dfs(dfs, 2, 0, 0);
        dfs(dfs, 3, 0, 0);
    }
    bool ok = false;
    for(auto c : mp1[x]){
        for(auto e : mp2[y]){
            if(c + e == 3){
                ok = true;
            }
        }
    }
    std::cout << (ok ? "Yes\n" : "No\n");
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