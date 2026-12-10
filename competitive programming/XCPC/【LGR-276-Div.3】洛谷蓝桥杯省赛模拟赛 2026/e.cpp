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
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;
constexpr int inf = 0x3f3f3f3f;

void solve(){
    int n, m, k;
    std::cin >> n >> m >> k;

    std::vector<int>a(n), c(n);
    i64 hi = 1;
    for(int i = 0; i < n - 1; i++){
        std::cin >> c[i];
    }
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        hi += a[i];
    }

    i64 lo = 0;

    auto check = [&](i64 mid){
        std::priority_queue<int, std::vector<int>, std::greater<>>que;
        i64 sum = 0, cost = 0;
        for(int i = 0; i < n; i++){
            sum += a[i];
            que.push(a[i]);
            while(que.size() > k){
                sum -= que.top();
                que.pop();
            }

            i64 x = std::min(m - cost, sum);
            if(x >= mid){
                return true;
            }
            cost += c[i];
        }
        return false;
    };

    i64 ans = -1;
    while(lo <= hi){
        i64 mid = lo + hi >> 1;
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
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  