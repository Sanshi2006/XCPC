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
    int a, b, c;
    std::cin >> a >> b >> c;
    int sum = a + b + c;
    int mn = std::min({a, b, c});
    int mx = std::max({a, b, c});
    a = mn, c = mx, b = sum - a - c;

    if(sum % 3){
        std::cout << "NO\n";
    }else if(sum / 3 != b || c != sum / 3 + 1 || a != sum / 3 - 1){
        std::cout << "NO\n";
    }else{
        std::cout << "YES\n";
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
    