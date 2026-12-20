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

i64 lcm(i64 a, i64 b){
    return a * b / std::__gcd(a, b);
}
void solve(){
    int n, m, q;
    std::cin >> n >> m >> q;
    std::vector<i64>a(n);
    for(int i = 0; i < m; i++){
        int x, y, g;
        std::cin >> x >> y >> g;
        x--, y--;
        if(!a[x]){
            a[x] = g;
        }else{
            if(a[x] % g){
                a[x] = lcm(a[x], g);
            }
        }

        if(!a[y]){
            a[y] = g;
        }else{
            if(a[y] % g){
                a[y] = lcm(a[y], g);
            }
        }
    }

    while(q--){
        int x, y;
        std::cin >> x >> y;
        x--, y--;
        i64 res;
        if(!a[x] || !a[y]){
            res = 1;
        }else{
            res = std::__gcd(a[x], a[y]);
        }
        std::cout << res << "\n";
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