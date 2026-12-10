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

constexpr int N = 2e5 + 1;
void solve(){
    int n, k;
    std::cin >> n >> k;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    int ans;
    std::vector<int>f;
    auto check = [&](int mid){
        f.assign(mid, 0);
        int cnt = 0;

        for(int i = 0, sum = 0; i < n; i++){
            if(a[i] < mid){
                sum += (f[a[i]] == cnt);
                f[a[i]] = cnt + 1;
            }
            if(sum == mid){
                cnt++;
                sum = 0;
            }
        }
        return cnt >= k;
    };

    int lo = 0, hi = N;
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