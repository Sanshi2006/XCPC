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
    std::vector<std::string>s(n);
    for(int i = 0; i < n; i++){
        std::cin >> s[i];
    }

    int l = 0, r = n - 1, up = n - 1, down = 0, siz = n;

    int ans = 0;
    while(siz > 0){
        std::vector cnt(siz, std::vector<int>(2));
        int q = (s[down][l] - '0') + (s[up][l] - '0') + (s[down][r] - '0') + (s[up][r] - '0');
        ans += std::min(q, 4 - q);
        for(int i = 1; i < siz - 1; i++){
            cnt[i][s[down][l + i] - '0']++;
            cnt[i][s[up][r - i] - '0']++;
        }

        for(int i = 1; i < siz - 1; i++){
            cnt[i][s[up - i][l] - '0']++;
            cnt[i][s[down + i][r] - '0']++;
        }

        for(int i = 0; i < siz; i++){
            ans += std::min(cnt[i][0], cnt[i][1]);
        }

        down++, up--, l++, r--, siz -= 2;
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