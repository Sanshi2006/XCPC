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
    i64 x, y, z;
    std::cin >> x >> y >> z;

    i64 ans;
    if (x + y == z){
        ans = x + y + 1;
    }else if (x + y > z){
        if (x + y - z <= x || x + y - z <= z){
            ans = -1;
        }else{
            ans = x + y - z;
        }
    }else{
        ans = -1;
    }

    // if (!(ans >= 1 && ans <= mx)){
    //     ans = -1;
    // }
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
    