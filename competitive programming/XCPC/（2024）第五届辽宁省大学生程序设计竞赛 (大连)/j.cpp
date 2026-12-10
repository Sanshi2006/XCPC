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
    int n, a, b, c;
    std::cin >> n >> a >> b >> c;

    std::vector<pii>f;
    for(int i = 0; i < n; i++){
        int x, y;
        std::cin >> x >> y;
        if(x + y < c){
            f.push_back({x, y});
        }
    }

    int d;
    std::cin >> d;
    int ans = 0;
    for(auto [x, y] : f){
        if(y + std::min(a, x + d) >= c){
            ans++;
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
    