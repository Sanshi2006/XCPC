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
    int n, k;
    std::cin >> n >> k;
    std::vector<int>cnt(31);
    for(int i = 0; i < n; i++){
        int x;
        std::cin >> x;
        for(int j = 0; j < 31; j++){
            if(x >> j & 1){
                cnt[j]++;
            }
        }
    }
    for(int i = 30; i >= 0 && k; i--){
        int d = std::min(k , n - cnt[i]);
        if(d == n - cnt[i]){
            cnt[i] += d;
            k -= d;
        }
    }
    int ans = 0;
    for(int i = 0; i < 31; i++){
        if(cnt[i] == n){
            ans += (1 << i);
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