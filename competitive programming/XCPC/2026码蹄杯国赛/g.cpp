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
    int n, x;
    std::cin >> n >> x;
    std::vector<int>ans;
    for(int i = 1; i <= x / 2; i++){
        ans.push_back(i);
    }
    for(int i = x; i <= n; i++){
        ans.push_back(i);
    }
    std::cout << ans.size() << "\n";
    for(int i = 0; i < ans.size(); i++){
        std::cout << ans[i] << " \n"[i == ans.size() - 1];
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
    