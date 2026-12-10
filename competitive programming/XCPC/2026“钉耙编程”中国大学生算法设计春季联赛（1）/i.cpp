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

int lcm(int a, int b){
    return a * b / std::__gcd(a, b);
}
void solve(){
    int n;
    std::cin >> n;
    std::vector<int>a(n), b(n);
    bool ok = false;
    for(int i = 0; i < n; i++){
        std::cin >> a[i] >> b[i];
        if(a[i] == 0 && b[i] == 0){
            ok = true;
        }
    }

    if(ok){
        std::cout << 1 << "\n";
        return;
    }
    int ans = inf;
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if(a[i] * b[j] != a[j] * b[i]){
                for(int k = 0; k < n; k++){
                    if(k == i || k == j){
                        continue;
                    }
                    int m = a[i] * b[j] - a[j] * b[i];
                    int x = -a[k] * b[j] + b[k] * a[j];
                    int y = -a[i] * b[k] + a[k] * b[i];
                    if((m < 0 && x < 0 && y < 0) || (m > 0 && x > 0 && y > 0)){
                        int g = std::__gcd(std::__gcd(x, y), m);
                        m /= g, x /= g, y /= g;
                        ans = std::min(ans, std::abs(m + x + y));
                    }
                } 
            }else{
                if((a[i] > 0 && a[j] < 0) || (a[i] < 0 && a[j] > 0)){
                    int x = std::abs(a[i]), y = std::abs(a[j]);
                    ans = std::min(ans, std::max(x, y) / std::min(x, y) + 1);
                }
            }
        }
    }

    if(ans == inf){
        ans = -1;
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