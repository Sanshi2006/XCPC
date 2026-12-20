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
    int n, m, k;
    std::cin >> n >> m >> k;
    std::string s;
    std::cin >> s;
    s = "L" + s;
    s.push_back('W');
    std::vector<int>dp(n + 2), p(n + 2, 0);
    dp[0] = 1;
    p[0] = k;
    for(int i = 0; i <= n; i++){
        if(s[i] == 'C' || !dp[i]){
            continue;
        }

        if(s[i] == 'L'){
            for(int j = 1; j <= m && i + j <= n + 1; j++){
                dp[i + j] = 1;
                p[i + j] = std::max(p[i + j], p[i]);
            }
        }else{
            if(p[i]){
                if(s[i + 1] != 'C'){
                    dp[i + 1] = 1;
                    p[i + 1] = std::max(p[i + 1], p[i] - 1);
                }
            }
        }
    }

    std::cout << (dp[n + 1] ? "YES\n" : "NO\n");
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