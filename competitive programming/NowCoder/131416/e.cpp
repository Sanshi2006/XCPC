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
    i64 n;
    std::cin >> n;
    if(n <= 2){
        std::cout << "-1\n";
        return;
    }

    if(n & 1){
        std::cout << (n * n + 1) / 2 << " " << (n * n - 1) / 2 << "\n";
    }else{
        i64 k = n * n / 4 + 1;
        std::cout << k << " " << k - 2 << "\n"; 
    }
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