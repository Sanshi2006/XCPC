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
    int n, s;
    std::cin >> n >> s;
    if(s < n * (n + 1) / 2){
        std::cout << "-1\n";
        return;
    }

    //x * n + (n - 1) * n / 2 <= s
    int t = (n - 1) * n / 2;
    std::vector<int>ans(n, (s - t) / n);
    for(int i = 1; i < n; i++){
        ans[i] += i;
    }
    int lft = (s - t) % n;
    for(int i = n - 1; i >= 0 && lft; i--){
        ans[i]++;
        lft--;
    }
    for(int i = 0; i < n; i++){
        std::cout << ans[i] << " \n"[i == n - 1];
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
    