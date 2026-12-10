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
    int n, m;
    std::cin >> n >> m;
    std::vector<int>a(n), b(n + 1);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    for(int i = 0; i <= n; i++){
        std::cin >> b[i];
    }
    std::sort(a.begin(), a.end(), std::greater<>());
    std::sort(b.begin(), b.end(), std::greater<>());

    auto check = [&](i64 x){
        bool f = true;

        i64 sum = 0;
        for(int i = 0, j = 0; i < n; j++){
            if(f && x >= a[i]){
                sum += 1LL * x * b[j];
                f = false;
            }else{
                sum += 1LL * a[i] * b[j];
                i++;
            }
        }
        return sum >= m;
    };

    i64 lo = 0, hi = 1e9 + 1;
    i64 ans;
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