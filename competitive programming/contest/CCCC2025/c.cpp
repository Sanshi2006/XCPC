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
    int T, s, t;
    std::cin >> T >> s >> t;

    if(T >= 35 && s && t >= 33){
        std::cout << "Bu Tie\n";
        std::cout << T << "\n";
    }else if(!s && T >= 35 && t >= 33){
        std::cout << "Shi Nei\n";
        std::cout << T << "\n";
    }else if(s && (T < 35 || t < 33)){
        std::cout << "Bu Re\n";
        std::cout << t << "\n";
    }else{
        std::cout << "Shu Shi\n";
        std::cout << t << "\n";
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