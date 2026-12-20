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
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    std::vector<i64>suf(n + 1);
    int lst = a.back();
    for(int i = n - 2; i >= 0; i--){
        suf[i] += suf[i + 1];
        int tmp = std::min(a[i], lst);
        suf[i] += tmp;
        lst = a[i] - tmp;
    }
    i64 cur = 0;
    lst = 0;
    i64 ans = 0;
    for(int i = 0; i < n ;i++){
        ans = std::max(ans, cur + a[i] + suf[i + 1]);
        int tmp = std::min(lst, a[i]);
        cur += tmp;
        lst = a[i] - tmp;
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