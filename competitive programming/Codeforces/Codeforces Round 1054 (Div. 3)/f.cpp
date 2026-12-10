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
    int h, d;
    std::cin >> h >> d;
    int lo = 0, hi = d;
    auto check = [&](int mid){
        int t = mid + 1;
        int a = d / t, b = d % t;
        i64 need = 1LL * (a + 2) * (a + 1) / 2 * b + 1LL * (a + 1) * a / 2 * (t - b);
        return need <= h + mid - 1;
    };
    int ans;
    while(lo <= hi){
        int mid = lo + hi >> 1;
        if(check(mid)){
            ans = mid;
            hi = mid - 1;
        }else{
            lo = mid + 1;
        }
    }
    std::cout << ans + d << "\n";
}           

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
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