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
    int n;
    std::string s;
    std::cin >> n >> s;
    s = " " + s;
    std::vector<int>dp(n + 1);
    for(int i = 1; i <= n; i++){
        dp[i] = dp[i - 1] + (s[i] - '0');
        if(i >= 2){
            std::string ss = s.substr(i - 1, 2);
            if(ss == "10" || ss == "01"){
                dp[i] = std::max(dp[i], dp[i - 2] + 4);
            }else{
                dp[i] = std::max(dp[i], dp[i - 2]);
            }
        }
        if(i >= 3){
            std::string ss = s.substr(i - 2, 3);
            if(ss == "000"){
                dp[i] = std::max(dp[i], dp[i - 3] + 7);
            }else if(ss == "222"){
                dp[i] = std::max(dp[i], dp[i - 3] + 10);
            }else if(ss == "101" || ss == "010"){
                dp[i] = std::max(dp[i], dp[i - 3] + 6);
            }else{
                dp[i] = std::max(dp[i], dp[i - 3]);
            }
        }
    }
    std::cout << dp[n] << "\n";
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
    