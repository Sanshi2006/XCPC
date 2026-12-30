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
    std::string s;
    std::cin >> s;
    if(s.size() < 2){
        std::cout << "NO\n";
    }else if(s[0] != '1' || s[1] != '0'){
        std::cout << "NO\n";
    }else{
        int sum = 0;
        for(int i = 2; i < s.size(); i++){
            if(!sum && s[i] == '0'){
                std::cout << "NO\n";
                return;
            }
            sum = sum * 10 + (s[i] - '0');
        }
        std::cout << (sum >= 2 ? "YES\n" : "NO\n");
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
    