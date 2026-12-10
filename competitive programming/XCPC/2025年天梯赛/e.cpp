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
    std::vector<int>f(26);
    for(int i = 0; i < 26; i++){
        std::cin >> f[i];
    }
    std::vector<int>cnt(26);
    for(auto c : s){
        cnt[c - 'a']++;
    }
    int ans = 0;
    for(int i = 0; i < 26; i++){
        std::cout << cnt[i] << " \n"[i == 25];
        ans += f[i] * cnt[i];
    }
    std::cout << ans << "\n";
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