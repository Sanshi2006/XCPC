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
    std::string s;
    std::cin >> n >> s;
    int tot = 0;
    auto dfs = [&] (auto &&self, int inx) -> void {
        if(inx >= n){
            std::cout << s << "\n";
            tot++;
            return;
        }

        auto check = [&] (int start, int end){
            for(int i = start; i < end; i++){
                if(s[i] == s[end]){
                    return true;
                }
            }
            return false;
        };

        for(int i = inx; i < n; i++){
            if(check(inx, i)){
                continue;
            }
            std::swap(s[i], s[inx]);
            self(self, inx + 1);
            std::swap(s[i], s[inx]);
        }
    };

    dfs(dfs, 0);
    std::cout << tot << "\n";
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