#include<bits/stdc++.h>

using i64 = long long;
using u32 = unsigned;
using i128 = __int128;
using pii = std::pair<int, int>;
using pll = std::pair<i64, i64>;
using pil = std::pair<int, i64>;
using pli = std::pair<i64, int>;
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;
constexpr int inf = 0x3f3f3f3f;

void solve(){
    int n;
    std::cin >> n;
    std::vector<int>s(n), d(n), p(n);
    for(int i = 0; i < n; i++){
        std::cin >> s[i] >> d[i];
        p[i] = i;
    }
    std::sort(p.begin(), p.end(), [&](const int &x, const int &y){
        return s[x] < s[y];
    });

    i64 ans = 0, lst = 0;
    for(int i = 0; i < n; i++){
        lst = std::max(lst, 1LL * s[p[i]]);
        ans = std::max(ans, lst + d[p[i]]);
        lst = ans;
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