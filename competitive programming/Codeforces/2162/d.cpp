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
    std::cin >> n;
    int lo = 1, hi = n;
    int l = -1;
    auto query = [&](int mid){
        std::cout << 1 << " " << 1 << " " << mid << std::endl;
        i64 pre, nxt;
        std::cin >> pre;
        std::cout << 2 << " " << 1 << " " << mid << std::endl;
        std::cin >> nxt;
        return nxt - pre;
    };
    auto get = [&](int mid){
        std::cout << 1 << " " << mid << " " << n << std::endl;
        i64 pre, nxt;
        std::cin >> pre;
        std::cout << 2 << " " << mid << " " << n << std::endl;
        std::cin >> nxt;
        return nxt - pre;
    };
    while(lo <= hi){
        int mid = lo + hi >> 1;
        i64 d = query(mid);
        if(d > 0){
            l = mid;
            hi = mid - 1;
        }else{
            lo = mid + 1;
        }
    }
    assert(l != -1);
    i64 x = get(l);
    std::cout << "! " << l << " " << l + x - 1 << std::endl;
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