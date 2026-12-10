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
    i64 odd = 0, even = 0;
    int cnt0 = 0, cnt1 = 0;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        if(a[i] & 1){
            odd += a[i];
            cnt1++;
        }else{
            even += a[i];
            cnt0++;
        }
    }
    i64 ans = 0;
    for(int i = 0; i < n - 1; i++){
        if(a[i] & 1){
            odd -= a[i];
            cnt1--;
            ans += (1LL * cnt1 * a[i] + odd) / 2;
            ans += (1LL * cnt0 * a[i] + even ) / 2 - cnt0 / 2;
        }else{
            even -= a[i];
            cnt0--;
            ans += (1LL * cnt0 * a[i] + even) / 2;
            ans += (1LL * cnt1 * a[i] + odd) / 2 - cnt1 / 2;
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

    int T=1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  