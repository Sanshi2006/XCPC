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
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    std::map<int, int>dp;
    for(int i = 0; i < n; i++){
        dp[a[i]] = dp[a[i] - 1] + 1;
    }

    int mx = 0, cur;
    for(auto [x, y] : dp){
        if(y > mx){
            cur = x;
            mx = y;
        }
    }
    std::vector<int>res;
    for(int i = n - 1; i >= 0; i--){
        if(a[i] == cur){
            res.push_back(i + 1);
            cur--;
        }
    }
    std::reverse(res.begin(), res.end());
    std::cout << res.size() << "\n";
    for(auto c : res){
        std::cout << c << " ";
    }
    std::cout << "\n";
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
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