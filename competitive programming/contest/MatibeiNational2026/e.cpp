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
    std::cin >> n;
    std::string s;
    std::vector<int>a(n);
    std::cin >> s;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    std::vector<int>L(n, -1);
    std::vector<int>stk;
    for(int i = 0; i < n; i++){
        if(s[i] == 'a'){
            stk.push_back(i);
        }else{
            if(!stk.empty() && s[stk.back()] == 'a'){
                L[i] = stk.back();
                stk.pop_back();
            }else{
                stk.push_back(i);
            }
        }
    }

    std::vector<i64>dp(n + 1);
    for(int i = 0; i < n; i++){
        if(s[i] == 'a'){
            dp[i + 1] = dp[i] + a[i];
        }else if(L[i] != -1){
            dp[i + 1] = std::max(dp[L[i]], dp[i] + a[i]);
        }else{
            dp[i + 1] = dp[i] + a[i];
        }
        // std::cout << dp[i + 1] << " \n"[i == n - 1];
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
    