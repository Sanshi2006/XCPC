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
    std::vector<char>stk;
    stk.push_back('#');

    for(auto c : s){
        if(c == ')'){
            std::string ss;
            while(stk.back() != '('){
                ss += stk.back();
                stk.pop_back();
            }
            stk.pop_back();
            std::reverse(ss.begin(), ss.end());
            std::cout << ss << "\n";
        }else{
            stk.push_back(c);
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