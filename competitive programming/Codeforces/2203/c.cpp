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
    i64 s, m;
    std::cin >> s >> m;

    i64 low = m & -m;
    if(s % low){
        std::cout << "-1\n";
        return;
    }

    i64 lo = 1, hi = 1e18, ans;
    auto check = [&](i64 mid){
        i64 sum = s;
        for(int i = 59; i >= 0; i--){
            if(!(m >> i & 1)){
                continue;
            }
            sum -= std::min(sum >> i, mid) << i;
        }
        return sum == 0;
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