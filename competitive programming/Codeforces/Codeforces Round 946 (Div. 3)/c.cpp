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
    int n;
    std::cin >> n;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    std::map<pii, int>cnt0, cnt1, cnt2;
    std::map<std::array<int, 3>, int>cnt3;

    i64 ans = 0;
    for(int i = 2; i < n; i++){
        int x = a[i - 2], y = a[i - 1], z = a[i];
        std::array<int, 3> tmp = {x, y, z};
        int q = cnt3[tmp];
        ans += cnt0[{x, y}] - q;
        ans += cnt1[{x, z}] - q;
        ans += cnt2[{y, z}] - q;
        
        cnt3[tmp]++;
        cnt0[{x, y}]++, cnt1[{x, z}]++, cnt2[{y, z}]++;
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