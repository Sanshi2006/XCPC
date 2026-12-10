#include<bits/stdc++.h>

using i64 = long long;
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
    int n;
    std::cin >> n;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    std::vector<int>nxt(n);
    for(int i = n - 1, lst = n; i >= 0; i--){
        if(i + 1 < n && a[i + 1] - a[i] > 1){
            lst = i + 1;
        }
        nxt[i] = lst;
    }
    {
        std::vector<int>stk;
        for(int i = n - 1; i >= 0; i--){
            while(!stk.empty() && a[i] < a[stk.back()]){
                stk.pop_back();
            }
            if(!stk.empty()){
                nxt[i] = std::min(nxt[i], stk.back());
            }
            stk.push_back(i);
        }
    }   
    std::vector<i64>dp(n);
    for(int i = n - 1; i >= 0; i--){
        dp[i] = n - i;
        if(nxt[i] < n){
            dp[i] += dp[nxt[i]];
        }
    }
    i64 ans = std::accumulate(dp.begin(), dp.end(), 0LL);
    std::cout << ans << "\n";
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  