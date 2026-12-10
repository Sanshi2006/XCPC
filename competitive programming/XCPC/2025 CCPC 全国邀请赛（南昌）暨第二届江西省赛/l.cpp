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

    if(a == 30){
        std::cout << "Alice\n";
    }else if(b == 30){
        std::cout << "Bob\n";
    }else if(a >= 21 && a - b >= 2){
        std::cout << "Alice\n";
    }else if(b >= 21 && b - a >= 2){
        std::cout << "Bob\n";
    }else{
        std::cout << "Underway\n";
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
    