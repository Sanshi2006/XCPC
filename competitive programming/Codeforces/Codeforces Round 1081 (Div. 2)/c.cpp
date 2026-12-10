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
    i64 h, k;
    std::cin >> n >> h >> k;
    std::vector<int>a(n);
    i64 sum = 0;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        sum += a[i];
    }
    std::vector<int>suf(n + 1);
    for(int i = n - 1; i >= 0; i--){
        suf[i] = std::max(suf[i + 1], a[i]);
    }
    i64 ans = 0;
    i64 t = h / sum;
    ans = t * n + std::max(0LL, t - 1) * k;
    h %= sum;
    if(h > 0 && t > 0){
        ans += k;
        // std::cerr << t << " " << h << " " << ans << std::endl;
    }
    if(h > 0){
        if(h <= suf[0]){
            ans++;
        }else{
            i64 pre = a[0], min = a[0];
            bool ok = false;
            for(int i = 1; i < n; i++){
                pre += a[i];
                min = std::min(min, 1LL * a[i]);
                // std::cerr << i << " " << pre << " " << suf[i] << " " << min << std::endl;
                // std::cerr << h << " " << h - pre - (suf[i + 1] - min) << std::endl;
                if(h - pre - std::max(0LL, suf[i + 1] - min) <= 0){
                    ans += i + 1;
                    ok = true;
                    break;
                }
            }
            if(!ok){
                ans += n;
            }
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

    int T=1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  