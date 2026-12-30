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
    
    std::vector pre(n + 2, std::vector<i64>(m + 2));
    for(int i = 1; i + k - 1 <= n; i++){
        for(int j = 1; j + k - 1 <= m; j++){
            pre[i][j]++, pre[i + k][j + k]++;
            pre[i][j + k]--, pre[i + k][j]--;
        }
    }
    std::vector<i64>a;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            pre[i][j] += pre[i - 1][j] + pre[i][j - 1] - pre[i - 1][j - 1];
            a.push_back(pre[i][j]);
        }
    }
    std::sort(a.begin(), a.end(), std::greater<>());
    int w;
    std::cin >> w;
    std::vector<int>b(w);
    for(int i = 0; i < w; i++){
        std::cin >> b[i];
    }
    std::sort(b.begin(), b.end(), std::greater<>());
    i64 ans = 0;
    for(int i = 0; i < w; i++){
        ans += a[i] * b[i];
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
    