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
    int x, l, r;
    std::cin >> x >> l >> r;
    for(int i = std::sqrt(x); i >= 1; i--){
        int t = i * i;
        if(x % t == 0){
            int q = x / t;
            if(r < q){
                continue;
            }
            int lo = 1, hi = std::sqrt(r / q);
            while(lo <= hi){
                int mid = lo + hi >> 1;
                int tmp = mid * mid * q;
                if(tmp >= l && tmp <= r){
                    std::cout << tmp << "\n";
                    return;
                }
                if(tmp > r){
                    hi = mid - 1;
                }else{
                    lo = mid + 1;
                }
            }
        }
    }
    std::cout << "-1\n";
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T=1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  