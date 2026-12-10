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
    int n, c;
    std::cin >> n >> c;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    std::vector<int>ans, p;

    auto dfs = [&] (auto &&self, int sum, int inx) -> bool {
        if(sum == c){
            ans = p;
            return true;
        }
        if(inx >= n){
            return false;
        }
        p.push_back(a[inx]);
        if(self(self, sum + a[inx], inx + 1)){
            return true;
        }
        p.pop_back();
        if(self(self, sum, inx + 1)){
            return true;
        }
        return false;
    };

    if(dfs(dfs, 0, 0)){
        for(auto c : ans){
            std::cout << c << " ";
        }
        std::cout << "\n";
    }else{
        std::cout << "No Solution\n";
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