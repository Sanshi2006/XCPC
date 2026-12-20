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
    int n, q;
    std::cin >> n >> q;
    std::string a, b;
    std::cin >> a >> b;
    std::vector prea(n + 1, std::vector<int>(26, 0));
    std::vector preb(n + 1, std::vector<int>(26, 0));

    for(int i = 0; i < n; i++){
        prea[i + 1] = prea[i];
        preb[i + 1] = preb[i];

        prea[i + 1][a[i] - 'a']++;
        preb[i + 1][b[i] - 'a']++;
    }

    while(q--){
        int l, r;
        std::cin >> l >> r;
        int sum = 0;
        for(int i = 0; i < 26; i++){
            int x = prea[r][i] - prea[l - 1][i];
            int y = preb[r][i] - preb[l - 1][i];
            sum += std::abs(x - y);
        }
        std::cout << sum / 2 << "\n";
    }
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