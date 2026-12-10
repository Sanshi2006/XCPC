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

constexpr int N = 5e5;
void solve(){
    int n, y;
    std::cin >> n >> y;
    std::vector<int>pre(N), cnt(N);
    int mx = 0;
    for(int i = 0; i < n; i++){
        int x;
        std::cin >> x;
        mx = std::max(mx, x);
        cnt[x]++;
    }
    for(int i = 1; i < N; i++){
        pre[i] = pre[i - 1] + cnt[i];
    }
    if(mx == 1){
        std::cout << n << "\n";
        return;
    }
    i64 ans = -INF;
    for(int i = 2; i <= mx; i++){
        int m = (i + mx - 1) / i;
        i64 sum = 0;
        for(int j = 1; j <= m; j++){
            int l = (j - 1) * i + 1;
            int r = j * i;
            int cntt = pre[r] - pre[l - 1];
            sum += 1LL * cntt * j - 1LL * y * std::max(0, cntt - cnt[j]);
        }
        ans = std::max(ans, sum);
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