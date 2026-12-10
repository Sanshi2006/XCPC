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

struct Fenwick{
    int n;
    std::vector<i64>a;

    Fenwick(int n_){
        n = n_ + 1;
        init();
    }

    void init(){
        a.assign(n, 0);
    }

    void update(int pos, i64 x){
        for(int i = pos; i < n; i += i & -i){
            a[i] = std::max(a[i], x);
        }
    }

    i64 query(int r){
        i64 res = -INF;
        for(int i = r; i; i -= i & -i){
            res = std::max(res, a[i]);
        }
        return res;
    }
};
void solve(){
    int n;
    std::cin >> n;
    std::vector<int>a(n + 1);
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
    }
    
    std::priority_queue<pli, std::vector<pli>, std::greater<>>que;
    std::vector<i64>dp(n + 1);
    Fenwick f(n);

    for(int i = 1; i <= n; i++){
        while(!que.empty() && que.top().first < i){
            f.update(que.top().second, dp[que.top().second]);
            que.pop();
        }
        que.push({1LL * a[i] + i, i});

        dp[i] = a[i];
        int r = i - a[i] - 1;
        if(r > 0){
            dp[i] += f.query(r);
        }
    }

    i64 ans = *std::max_element(dp.begin(), dp.end());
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
i - j > a[j]
i - j > a[i]

i > j + a[j]
query(1, i - a[i] - 1)
*/  
    