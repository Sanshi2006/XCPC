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
        int k = std::__lg(r - l + 1);
        return f(dp[l][k], dp[r - (1 << k) + 1][k]);
    }
};
void solve(){
    int n;
    std::cin >> n;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    SparseTable<int, [](int x, int y){
        return std::min(x, y);
    }>fx(a);
    SparseTable<int, [](int x, int y){
        return std::max(x, y);
    }>fy(a);

    int ans = 0;
    std::vector<int>cnt, vis;
    auto check = [&](int len){
        cnt.assign(n + 1, 0);
        vis.assign(n + 1, 0);
        int cur = 0;

        for(int i = 0; i < len; i++){
            cnt[a[i]]++;
            if(cnt[a[i]] == 1){
                cur++;
            }
        }

        for(int i = 0; i + len - 1 < n; i++){
            int mx = fy.query(i, i + len - 1);
            int mn = fx.query(i, i + len - 1);
            if(cur == len && mx - mn + 1 == len){
                vis[mn] = 1;
            }

            cnt[a[i]]--;
            if(!cnt[a[i]]){
                cur--;
            }
            if(i + len < n){
                cnt[a[i + len]]++;
                if(cnt[a[i + len]] == 1){
                    cur++;
                }
            }
        }

        for(int i = 0; i + len <= n; i++){
            if(vis[i] && vis[i + len]){
                return true;
            }
        }
        return false;
    };
    for(int i = n / 2; i >= 1; i--){
        if(check(i)){
            ans = i;
            break;
        }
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
    