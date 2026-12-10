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
    int a, b;
    std::cin >> a >> b;
    auto get = [](int x, int y){
        int lo = 0, hi = std::__lg(2 * x - 1) / 2 + 1;
        int q, p;
        while(lo <= hi){
            int mid = lo + hi >> 1;
            if(((1 << (2 * mid)) - 1) / 3 <= x){
                q = mid;
                lo = mid + 1;
            }else{
                hi = mid - 1;
            }
        }
        lo = 0, hi = std::__lg(2 * y - 1) / 2 + 1;
        while(lo <= hi){
            int mid = lo + hi >> 1;
            if((2 * (1 << (2 * mid)) - 2) / 3 <= y){
                p = mid;
                lo = mid + 1;
            }else{
                hi = mid - 1;
            }
        }
        if(!q && !p){
            return 0;
        }else if(q > p){
            return 2 * p + 1;
        }else{
            return 2 * q;
        }
    };
    int ans = std::max(get(a, b), get(b, a));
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