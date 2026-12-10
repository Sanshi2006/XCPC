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

void solve(){
    int n;
    std::cin >> n;
    std::vector<int>a(n + 2);
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
    }

    std::vector<std::vector<int>>d(n + 2);
    int m;
    std::cin >> m;
    for(int i = 0; i < m; i++){
        int l, r;
        std::cin >> l >> r;
        d[l].push_back(-r);
        d[r].push_back(l);
    }
    d[n + 1].push_back(n + 1), d[n + 1].push_back(-(n + 1));
    std::vector<int>lft(n + 2);
    for(int i = 0, j = 0, cur = 0; i <= n + 1; i++){
        for(auto c : d[i]){
            if(c > 0 && c >= j){
                cur++;
            }
        }

        while(cur && j <= i){
            for(auto c : d[j]){
                if(c < 0 && -c <= i){
                    cur--;
                }
            }
            j++;
        }

        lft[i] = j;
    }

    std::vector<i64>dp(n + 2, 0);
    dp[1] = a[1];
    std::deque<int>que;
    que.push_back(0);
    que.push_back(1);
    for(int i = 2; i <= n + 1; i++){
        int l = lft[i - 1] - 1;
        while(!que.empty() && que.front() < l){
            que.pop_front();
        }
        dp[i] = dp[que.front()] + a[i];
        while(!que.empty() && dp[que.back()] >= dp[i]){
            que.pop_back();
        }
        que.push_back(i);
    }

    // for(int i = 0; i <= n + 1; i++){
    //     std::cout << dp[i] << " \n"[i == n + 1];
    // }
    std::cout << dp[n + 1] << "\n";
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