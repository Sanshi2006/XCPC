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
    i64 n, m, l1, r1, l2, r2;
    std::cin >> n >> m >> l1 >> r1 >> l2 >> r2;

    if(l1 > l2){
        std::cout << "Cat\n";
    }else if(l1 < l2){
        if(n >= l1 + 1){
            std::cout << "Fish\n";
        }else{
            std::cout << "Cat\n";
        }
    }else{
        //n - k >= l + 1 -> k <= n - l - 1
        //m - k + l >= l + 1 -> k <= m - 1
        //n - l > m
        if(n - l1 > m){
            std::cout << "Fish\n";
        }else{
            std::cout << "Cat\n";
        }
    }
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
    