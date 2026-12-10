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
    int n, m, k;
    std::cin >> n >> m >> k;

    if(n % k){
        std::cout << "-1\n";
        return;
    }

    int q = n / k;
    if(q < 1LL * m * (m + 1) / 2){
        std::cout << "-1\n";
        return;
    }
    std::vector<int>ans(m);
    int lft = q - 1LL * m * (m + 1) / 2;
    std::iota(ans.begin(),ans.end(), 1 + lft / m);

    lft %= m;
    for(int i = m - 1; i >= m - lft; i--){
        ans[i]++;
    }
    if(std::accumulate(ans.begin(), ans.begin() + m - 1, 0LL) <= ans.back()){
        std::cout << "-1\n";
        return;
    }
    for(int i = 0; i < m; i++){
        std::cout << ans[i] * k << " \n"[i == m - 1];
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
    