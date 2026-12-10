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
    for(int i = 0; i < n; i++){
        std::cin >> s[i];
    }
    int ans = inf;
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            int t = 0;
            for(int k = 0; k < m; k++){
                t += std::abs((s[i][k] - 'a') - (s[j][k] - 'a'));
            }
            ans = std::min(t, ans);
        }
    }
    std::cout << ans << "\n";
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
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