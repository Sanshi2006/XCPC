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
    int a, b;
    std::cin >> a >> b;

    if(a == 0){
        if(!b){
            std::cout << "biii\n" << "stop\n";
        }else{
            std::cout << "-\n" << "stop\n";
        }
    }else if(a == 1){
        if(!b){
            std::cout << "dudu\n" << "move\n";
        }else{
            std::cout << "-\n" << "move\n";
        }
    }else{
        std::cout << "-\n" << "stop\n";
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