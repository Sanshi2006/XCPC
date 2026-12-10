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
    std::sort(s.begin(), s.end());

    std::vector<std::string>res;
    std::string p;
    auto dfs = [&](auto &&self, int inx) -> void {
        if(!p.empty()){
            res.push_back(p);
        }

        for(int i = inx; i < n; i++){
            p += s[i];
            self(self, i + 1);
            p.pop_back();
        }
    };

    dfs(dfs, 0);
    std::sort(res.begin(), res.end(), [](const std::string &a, const std::string &b){
        if(a.size() == b.size()){
            return a < b;
        }
        return a.size() < b.size();
    });
    
    int siz = res.size();
    for(int i = 0; i < siz; i++){
        std::cout << i + 1 << " " << res[i] << "\n";
    }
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