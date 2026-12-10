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
    i64 a, b;
    std::cin >> a >> b;
    i64 ans = -1;

    if(a % 2 && b % 2){
        ans = a * b + 1;
    }else if(b % 2 == 0){
        if(a % 2 && (b / 2) % 2 == 0){
            ans = b / 2 * a + 2;
        }else if(a % 2 == 0){
            ans = b / 2 * a + 2;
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
    