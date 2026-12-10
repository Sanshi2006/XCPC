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

    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    i64 lo = 0, hi = 1e18;

    auto check = [&](i64 mid){
        i64 cur = 0;
        int cnt = 0;
        for(int i = 0; i < n; i++){
            cur += a[i];
            if(cur >= mid){
                cnt++;
                cur = 0;
            }
        }

        return cnt >= k;
    };
    i64 ans;
    while(lo <= hi){
        i64 mid = lo + hi >> 1;
        if(check(mid)){
            lo = mid + 1;
            ans = mid;
        }else{
            hi = mid - 1;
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
    