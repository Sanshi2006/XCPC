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
    int n, m;
    std::cin >> n >> m;
    std::vector<std::string>s(n);
    std::vector<int>a(m);
    for(int i = 0; i < n; i++){
        std::cin >> s[i];
        for(int j = 0; j < m; j++){
            if((s[i][j] - '0') == 1){
                a[j]++;
            }
        }
    }

    for(int i = 0; i < n; i++){
        std::vector<int>t(m);
        int res = 0;
        for(int j = 0; j < m; j++){
            if(s[i][j] - '0' == 1){
                res += n - a[j];
                t[j] = a[j] - 1 - (n - a[j]);
            }else{
                res += a[j];
                t[j] = n - a[j] - 1 - a[j];
            }
        }
        std::vector<int>dp(m);
        int add = t[0];
        dp[0] = t[0];
        for(int i = 1; i < m; i++){
            dp[i] = std::min(dp[i - 1] + t[i], t[i]);
            add = std::min(add, dp[i]);
        }
        res += std::min(0, add);
        std::cout << res << "\n";
    }
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T=1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  