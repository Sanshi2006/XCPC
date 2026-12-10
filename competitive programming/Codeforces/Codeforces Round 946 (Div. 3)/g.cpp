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
    int n, x;
    std::cin >> n >> x;
    std::vector<int>c(n);
    for(int i = 0; i < n; i++){
        std::cin >> c[i];
    }

    int ans = 0;

    std::priority_queue<int>que;
    for(int i = 0, cur = 0; i < n; i++, cur += x){
        if(cur >= c[i]){
            que.push(c[i]);
            cur -= c[i];
        }else{
            if(!que.empty() && c[i] < que.top()){
                cur += que.top();
                que.pop();
                cur -= c[i];
                que.push(c[i]);
            }   
        }
        
        ans = std::max(ans, (int)que.size());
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
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  