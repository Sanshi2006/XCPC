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

constexpr int mod = 1e9 + 7;
int get(int x){
    int ans = 1;
    while(x){
        ans *= (x % 10);
        x /= 10;
    }
    return ans;
}
void solve(){   
    int l, r;
    std::cin >> l >> r;

    i64 ans = 0;
    if(r - l + 1 <= 10){
        ans = 1;
        for(int i = l; i <= r; i++){
            ans = ans * get(i) % mod;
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
    