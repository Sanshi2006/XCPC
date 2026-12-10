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
    std::multiset<int>x, y;
    std::vector<pii>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i].first >> a[i].second;
        x.insert(a[i].first), y.insert(a[i].second);
    }

    if(n == 1){
        std::cout << "1\n";
        return;
    }
    i64 ans = INF;
    for(int i = 0; i < n; i++){
        auto [xx, yy] = a[i];
        x.erase(x.find(xx)), y.erase(y.find(yy));
        int w = *x.rbegin() - *x.begin() + 1;
        int h = *y.rbegin() - *y.begin() + 1;
        i64 tmp = 1LL * w * h;
        if(tmp == n - 1){
            tmp += std::min(w, h);
        }
        ans = std::min(ans, tmp);
        x.insert(xx), y.insert(yy);
    }

    std::cout << ans << "\n";
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
#endif

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  