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
    std::cin >> n;
    std::vector<int>v(n), k(n);
    for(int i = 0; i < n; i++){
        std::cin >> v[i];
    }
    for(int i = 0; i < n; i++){
        std::cin >> k[i];
    }   
    int m;
    std::cin >> m;
    std::vector<int>dp1(m + 1), dp2(m + 1, inf);
    dp1[0] = 1, dp2[0] = 0;
    for(int i = 0; i < n; i++){
        for(int j = m; j > 0; j--){
            for(int t = 1; t <= k[i]; t++){
                if(j < t * v[i]){
                    break;
                }
                dp1[j] += dp1[j - t * v[i]];
            }
        }
    }

    for(int i = 0; i < n; i++){
        for(int t = 1; t <= k[i]; t++){
            for(int j = m; j >= v[i]; j--){
                dp2[j] = std::min(dp2[j], dp2[j - v[i]] + 1);
            }
        }
    }
    if(!dp1[m]){
        std::cout << 0 << "\n" << "no possible\n";
    }else{
        std::cout << dp1[m] << "\n" << dp2[m] << "\n";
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