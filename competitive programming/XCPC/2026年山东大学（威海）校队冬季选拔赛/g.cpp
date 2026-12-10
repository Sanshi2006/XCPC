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
    i64 n;
    std::cin >> n;
    if(n > 73 * 507 - 73 - 507){
        std::cout << "YES\n";
        return;
    }

    for(int i = 0; i <= 71; i++){
        if(n >= i * 507 && (n - i * 507) % 73 == 0){
            std::cout << "YES\n";
            return;
        }
    }
    std::cout << "NO\n";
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
    