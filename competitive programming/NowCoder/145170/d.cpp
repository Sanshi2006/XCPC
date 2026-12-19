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
    int n;
    i64 k;
    std::cin >> n >> k;

    std::vector<i64>a(n + 1);
    std::vector pre(3, std::vector<i64>(n + 1));
    for(int i = 1 ; i <= n; i++){
        std::cin >> a[i];
        pre[0][i] = pre[0][i - 1] + a[i];
        pre[1][i] = pre[1][i - 1] + a[i] * a[i] * a[i];
        pre[2][i] = pre[2][i - 1] + a[i] * a[i];
    }

    int lo = 1, hi = n, ans;
    
    auto check = [&](int mid){
        for(int i = 1; i + mid - 1 <= n; i++){
            i64 x = (pre[0][i + mid - 1] - pre[0][i - 1]);
            i64 y = (pre[1][i + mid - 1] - pre[1][i - 1]);
            i64 z = (pre[2][i + mid - 1] - pre[2][i - 1]);
            i64 cur = x * y - z * z;
            if(cur <= k){
                return true;
            }
        }
        return false;
    };
    while(lo <= hi){
        int mid = lo + hi >> 1;
        if(check(mid)){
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
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  
    