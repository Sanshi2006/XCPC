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
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fLL;
constexpr int inf = 0x3f3f3f3f;

void solve() {
    int n, k;
    std::cin >> n >> k;
    std::vector<i64>a(n);
    for(int i = 0; i < n; i++){
        i64 x, h;
        std::cin >> x >> h;
        a[i] = 1LL * x + h;
    }

    i64 D = a.back() - a[0];
    if(D <= 0){
        std::cout << 0 << "\n";
        return;
    }
    if(D == 1){
        std::cout << 1 << "\n";
        return;
    }

    i64 L = D - 1;
    if(L > n - 2){
        std::cout << -1 << "\n";
        return;
    }

    std::vector<int> cnt(L + 1, 0);
    for(int i = 1; i < n - 1; i++){
        i64 d = a[i] - a[0];
        if(d == 1){
            cnt[1]++;
        }else if(d > 1 && d <= L){
            if(cnt[d - 1] > 0){
                cnt[d - 1]--;
                cnt[d]++;
            }
        }
    }

    if(cnt[L] > k){
        std::cout << D << "\n";
    }else{
        std::cout << -1 << "\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}