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


void solve(){
    int n, k;
    std::cin >> n >> k;
    std::vector<int>t(n), l(n), w(n);
    for(int i = 0; i < n; i++){
        std::cin >> t[i] >> l[i] >> w[i];
    }

    i64 lo = 1, hi = 3e18, ans;

    auto check = [&](i64 mid){
        i128 sum = 0;
        for(int i = 0; i < n; i++){
            i64 x = 1LL * t[i] * l[i] + w[i];
            sum += (i128)mid / x * l[i];
            i64 y = mid % x;
            sum +=  std::min(y / t[i], 1LL * l[i]);
        }
        return sum >= k;
    };
    while(lo <= hi){
        i64 mid = lo + hi >> 1;
        if(check(mid)){
            ans = mid;
            hi = mid - 1;
        }else{
            lo = mid + 1;
        }
    }
    std::cout << ans << "\n";
}                


int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    