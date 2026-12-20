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
    i64 n;
    int k;
    std::cin >> n >> k;

    i64 lo = 1, hi = n, ans = 1;
    while(lo <= hi){
        i64 mid = lo + hi >> 1;

        i64 cur = 1;
        bool ok = true;
        for(int i = 0; i < std::min(31, k); i++){
            if(cur * mid > n){
                ok = false;
                break;
            }
            cur *= mid;
        }
        if(ok){
            ans = mid;
            lo = mid + 1;
        }else{
            hi = mid - 1;
        }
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