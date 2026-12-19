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
    std::string s;
    std::cin >> s;

    if(s[0] == '1'){
        std::cout << 1 << "\n";
    }else if(s[0] == '2'){
        std::cout << 2 << "\n";
    }else if(s[0] == '4'){
        std::cout << 3 << "\n";
    }else if(s[0] == '5'){
        std::cout << 4 << "\n";
    }else if(s[0] == '7'){
        std::cout << 5 << "\n";
    }else{
        std::cout << 6 << "\n";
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