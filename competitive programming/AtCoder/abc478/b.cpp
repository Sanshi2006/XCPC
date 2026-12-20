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
    int n, v;
    std::cin >> n >> v;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    std::vector dp(3, std::vector<int>(v + 1, 0));
    for(int i = 0; i < n; i++){
        if(i + 1 > v){
            continue;
        }
        for(int j = 2; j ; j--){
            for(int k = v; k > i; k--){
                dp[j][k] = std::max(dp[j][k], dp[j - 1][k - i - 1] + a[i]);
            }
        }
        dp[0][i + 1] = a[i];
    }
    std::cout << *std::max_element(dp[2].begin(), dp[2].end()) << "\n";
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
    