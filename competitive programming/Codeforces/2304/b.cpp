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

    int n = s.size();
    i64 res = 1;
    std::reverse(s.begin(), s.end());
    for(int i = 0; i < n; i++){
        if(s[i] == 'L'){
            if(res == 1){
                std::cout << "-1\n";
                return;
            }
            res += 1;
        }else{
            res += res + 1;
        }
    }
    std::cout << res << "\n";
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
    