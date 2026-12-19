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

constexpr int mod = 998244353;
void solve(){
    int n, k;
    std::cin >> n >> k;
    std::vector a(n, std::vector<int>(2));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < 2; j++){
            std::cin >> a[i][j];
        }
    }
    std::sort(a.begin(), a.end());
    std::priority_queue<int, std::vector<int>, std::greater<>>que;
    i64 ans = 1;
    for(int i = 0; i < n; i++){
        while(!que.empty() && que.top() < a[i][0]){
            que.pop();
        }
        int x = que.size();
        ans = ans * (k - x) % mod;
        que.push(a[i][1]);
    }
    std::cout << ans << "\n";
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
    