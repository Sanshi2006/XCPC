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
    int n, k;
    std::cin >> n >> k;
    std::vector a(n, std::vector<int>(2));
    for(int i = 0; i < n; i++){
        std::cin >> a[i][0] >> a[i][1];
    }
    std::sort(a.begin(), a.end());
    i64 cur = 0;
    bool ok = true;
    for(int i = 0, j = 0; i < n; i++){
        cur += 1LL* (a[i][0] - j) * k;
        if(cur < a[i][1]){
            ok = false;
            break;
        }
        cur -= a[i][1];
        j = a[i][0];
    }
    std::cout << (ok ? "Yes\n" : "No\n");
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