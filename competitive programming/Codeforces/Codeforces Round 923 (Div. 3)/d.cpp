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
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fll;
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
            dp[i][0] = i;
        }

        for(int j = 1; 1 << j <= n; j++){
            for(int i = 0; i + (1 << j) - 1 < n; i++){
                if(f(a[dp[i][j - 1]], a[dp[i + (1 << j - 1)][j - 1]]) == a[dp[i + (1 << j - 1)][j - 1]]){
                    dp[i][j] = dp[i + (1 << j - 1)][j - 1];
                }else{
                    dp[i][j] = dp[i][j - 1];
                }
            }
        }
    }

    constexpr T query(int l, int r, const std::vector<T> &a){
        int k = std::__lg(r - l + 1);
        if(f(a[dp[l][k]], a[dp[r - (1 << k) + 1][k]]) == a[dp[l][k]]){
            return dp[l][k];
        }else{
            return dp[r - (1 << k) + 1][k];
        }
    }
};
void solve(){
    int n;
    std::cin >> n;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    SparseTable<int, [](int x, int y) {
        return std::min(x, y);
    }>mn(a);
    SparseTable<int, [](int x, int y) {
        return std::max(x, y);
    }>mx(a);

    int q;
    std::cin >> q;
    while(q--){
        int l, r;
        std::cin >> l >> r;
        l--, r--;

        int x = mn.query(l, r, a);
        int y = mx.query(l, r, a);
        if(a[x] == a[y]){
            std::cout << "-1 -1\n";
        }else{
            std::cout << x + 1 << " " << y + 1 << "\n";
        }
    }
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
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