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
    std::vector<int>cnt(n + 1), pre(n + 1);
    for(int i = 0; i < n; i++){
        int x;
        std::cin >> x;
        cnt[x]++;
        pre[i + 1] = pre[i] + x;
    }
    int ans = 0;
    for(int i = 0; i <= n; i++){
        for(int j = i + 2; j <= n && pre[j] - pre[i] <= n; j++){
            ans += cnt[pre[j] - pre[i]];
            cnt[pre[j] - pre[i]] = 0;
        }
    }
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