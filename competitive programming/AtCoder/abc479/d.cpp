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

template<typename T, auto f>
struct SparseTable{
    int n;
    std::vector<std::vector<T>>dp;

    SparseTable() : n(0) {};
    SparseTable(const std::vector<T> &a){
        n = a.size();
        int siz = std::__lg(n) + 1;
        dp.assign(n, std::vector<T>(siz + 1));
        for(int i = 0; i < n; i++){
            dp[i][0] = a[i];
        }

        for(int j = 1; 1 << j <= n; j++){
            for(int i = 0; i + (1 << j) - 1 < n; i++){
                dp[i][j] = f(dp[i][j - 1], dp[i + (1 << j - 1)][j - 1]);
            }
        }
    }

    constexpr T query(int l, int r){
        if(l > r){
            return T(INF);
        }
        int k = std::__lg(r - l + 1);
        return f(dp[l][k], dp[r - (1 << k) + 1][k]);
    }
};
void solve(){
    int n, q;
    std::cin >> n >> q;
    std::vector<int>l(n + 2, inf), r(n + 2, inf);
    for(int i = 2; i <= n; i++){
        std::cin >> l[i];
    }
    for(int i = 1; i < n; i++){
        std::cin >> r[i];
    }

    SparseTable<int, [](int x, int y){
        return std::min(x, y);
    }>stl(l);
    SparseTable<int, [](int x, int y){
        return std::min(x, y);
    }>str(r);

    while(q--){
        int s, t;
        std::cin >> s >> t;

        i64 ans = INF;
        if(s < t){  
            ans = std::min(1LL * r[s], 1LL * l[s] + str.query(0, s - 1));
            ans = std::min(ans, 1LL * r[s] + std::min(str.query(s + 1, t - 1), stl.query(t + 1, n)));
        }else{
            ans = std::min(1LL * l[s], 1LL * r[s] + stl.query(s + 1, n));
            ans = std::min(ans, 1LL * l[s] + std::min(stl.query(t + 1, s - 1), str.query(0, t - 1)));
        }
        std::cout << ans << "\n";
    }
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
    