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
    int n, k;
    std::cin >> n >> k;
    std::vector<int>a(n), b(n);

    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    for(int i = 0; i < n; i++){
        std::cin >> b[i];
    }

    int lo = 0, hi = 1e9 + 10, w;
    
    auto check = [&](int v){
        i64 cnt = 0;

        for(int i = 0; i < n; i++){
            if(a[i] >= v){
                i64 t = (a[i] - v) / b[i] + 1;
                cnt += t;
            }
        }

        return cnt <= k;
    };

    while(lo <= hi){
        int mid = lo + hi >> 1;
        if(check(mid)){
            w = mid;
            hi = mid - 1;
        }else{
            lo = mid + 1;
        }
    }

    int cnt = 0;
    i64 ans = 0;
    for(int i = 0; i < n; i++){
        if(a[i] >= w){
            int t = (a[i] - w) / b[i] + 1;
            cnt += t;
            ans += 1LL * t * a[i] - 1LL * t * (t - 1) / 2 * b[i];
        }
    }

    if(w){
        ans += 1LL * (w - 1) * (k - cnt);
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