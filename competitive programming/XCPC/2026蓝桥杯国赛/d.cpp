#include <algorithm>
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
    int n, m, k;
    std::cin >> n >> m >> k;

    std::vector<int>a(n * 2);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        a[i + n] = a[i];
    }
    
    std::vector<int>pre(n * 2);
    for(int i = 1; i < 2 * n; i++){
        pre[i] = pre[i - 1] + (std::abs(a[i] - a[i - 1]) > k); 
    }

    int ans = 1;
    int lo = 0, hi = n;
    while(lo <= hi){
        int mid = lo + hi >> 1;
        bool ok = false;
        for(int i = 0; i + mid - 1 < 2 * n; i++){
            if(pre[i + mid - 1] - pre[i] <= m){
                ok = true;
                break;
            }
        }

        if(ok){
            ans = mid;
            lo = mid + 1;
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
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    