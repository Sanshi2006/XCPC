#include <algorithm>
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
    
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    std::vector<int>c(n);
    for(int i = 0; i < n; i++){
        if(i){
            if(a[i - 1] < a[i]){
                c[i]++;
            }
        }
        if(i + 1 < n){
            if(a[i + 1] < a[i]){
                c[i]++;
            }
        }
    }

    std::vector<pii>dp1(n), dp2(n);
    for(int i = 0; i < n; i++){
        dp1[i] = dp2[i] = {1, i};
        if(!i){
            continue;
        }

        if(c[i] > c[i - 1]){
            dp1[i].first = dp1[i - 1].first + 1;
        }
        if(c[i] < c[i - 1]){
            dp2[i].first = dp2[i - 1].first + 1;
        }
    }

    std::sort(dp1.begin(), dp1.end(), std::greater<pii>());
    std::sort(dp2.begin(), dp2.end(), std::greater<pii>());

    std::vector<int>res(n, 1);
    std::vector<int>vis(n);
    for(int i = 0; i < n; i++){
        int len = dp1[i].first, x = dp1[i].second;
        if(vis[x]){
            continue;
        }
        for(int j = 0, cur = len; j < len; j++, cur--){
            res[x - j] = std::max(res[x - j], cur);
            vis[x - j] = 1;
        }
    }

    vis.assign(n, 0);
    for(int i = 0; i < n; i++){
        int len = dp2[i].first, x = dp2[i].second;
        if(vis[x]){
            continue;
        }

        for(int j = 0, cur = 1; j < len; j++, cur++){
            res[x - j] = std::max(res[x - j], cur);
            vis[x - j] = 1;
        }
    }

    i64 ans = 0;
    for(int i = 0; i < n; i++){
        ans += res[i];
    }
    std::cout << ans << "\n";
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
    