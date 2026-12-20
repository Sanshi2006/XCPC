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
    int n, k, x, p0;
    std::cin >> n >> k >> x >> p0;
    int ans = 0;
    std::priority_queue<int, std::vector<int>, std::greater<>>que;
    for(int i = 0; i < n; i++){
        int s;
        std::cin >> s;
        int t = (x + s - 1) / s;
        if(p0 >= t){
            ans++;
        }else{
            que.push(t);
        }
    }

    std::vector<int>t(k), p(k);
    for(int i = 0; i < k; i++){
        std::cin >> t[i];
    }
    for(int i = 0; i < k; i++){
        std::cin >> p[i];
    }

    for(int i = 0; i < k; i++){
        int tt = p[i] - t[i];
        while(!que.empty() && que.top() <= tt){
            ans++;
            que.pop();
        }
    }

    std::cout << ans << "\n";
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
#endif  

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  