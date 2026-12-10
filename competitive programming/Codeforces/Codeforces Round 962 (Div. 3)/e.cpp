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

constexpr int mod = 1e9 + 7;
void solve(){
    std::string s;
    std::cin >> s;
    int n = s.size();
    std::map<int, i64>p;
    p[0] = 1;
    i64 ans = 0;
    for(int i = 0, cur = 0; i < n; i++){
        cur += (s[i] == '1' ? 1 : -1);

        ans = (ans + (n - i) * p[cur] % mod) % mod;
        p[cur] = (p[cur] + i + 2) % mod;
    }
    std::cout << ans << "\n";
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