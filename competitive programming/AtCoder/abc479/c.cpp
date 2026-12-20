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
    int n, w;
    std::cin >> n >> w;
    std::vector<int>a(n), b(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i] >> b[i];
    }

    i64 ans = 0;
    for(int i = 0; i < (1 << n); i++){
        i64 x = 0, y = 0;
        for(int j = 0; j < n; j++){
            if(i >> j & 1){
                x += a[j], y += b[j];
            }
        }
        if(y <= w){
            ans = std::max(ans, x);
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
    