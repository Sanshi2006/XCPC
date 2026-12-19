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
    int n, k;
    std::string s;
    std::cin >> n >> k >> s;

    std::vector dp(n + 1, std::vector<int>(2));
    dp[0][0] = 1;
    for(int i = 0; i < n; i++){
        if(s[i] == '0'){
            dp[i + 1][0] = dp[i][0] + 1;
        }else if(s[i] == '1'){
            dp[i + 1][1] = dp[i][1] + 1;
        }else if(s[i] == 'C'){
            if(dp[i][1]){
                dp[i + 1][1] = dp[i][1] + 1;
            }
            if(dp[i][0]){
                dp[i + 1][0] = dp[i][0] + 1;
            }
        }else if(s[i] == 'F'){
            if(dp[i][0]){
                dp[i + 1][1] = 1;
            }
            if(dp[i][1]){
                dp[i + 1][0] = 1;
            }
        }else{
            dp[i + 1][1] = dp[i][1] + 1;
            dp[i + 1][0] = dp[i][0] + 1;
        }
    }
    bool f = false;
    for(int i = 0; i <= n; i++){
        if(dp[i][1] >= k){
            f = true;
            break;
        }
    }
    std::cout << (f ? "Yes\n" : "No\n");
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
    