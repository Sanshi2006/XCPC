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
    std::vector<int>a(n);
    std::map<int, std::vector<int>>mp;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        mp[a[i] - i].push_back(i);
    }
    std::priority_queue<i64>que;
    for(auto [x, y] : mp){
        std::sort(y.begin(), y.end(), [&](const int&q, const int&p){
            return a[q] > a[p];
        });
        for(int i = 1; i < y.size(); i += 2){
            que.push(1LL * a[y[i]] + a[y[i - 1]]);
        }
    }
    i64 ans = 0;
    while(!que.empty()){
        i64 x = que.top();
        que.pop();
        if(x < 0){
            break;
        }
        ans += x;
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

    int T=1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  