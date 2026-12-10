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
    int a, b;
    std::cin >> a >> b;
    if(a & 1){
        int q = (a - 1) / 2 + b / 2;
        if(!(q & 1)){
            std::cout << "Red\n";
        }else{
            std::cout << "Blue\n";
        }
    }else{
        int q = (b - 1) / 2 + a / 2;
        if(q & 1){
            std::cout << "Red\n";
        }else{
            std::cout << "Blue\n";
        }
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
    