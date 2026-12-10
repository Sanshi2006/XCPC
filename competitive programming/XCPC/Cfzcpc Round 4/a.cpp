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
    std::vector<i64>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    std::sort(a.begin(), a.end());
    std::priority_queue<i64, std::vector<i64>, std::greater<>>que;
    que.push(a[n - 3]), que.push(a[n - 2]), que.push(a[n - 1]);
    std::vector<pll>res;
    for(int i = n - 4; i >= 0; i--){
        i64 x = que.top();
        que.pop();
        res.push_back({x, a[i]});
        que.push(x + a[i]);
    }
    std::vector<i64>b;
    while(!que.empty()){
        b.push_back(que.top());
        que.pop();
    }
    if(b[0] + b[1] <= b[2] || b[0] + b[2] <= b[1] || b[1] + b[2] <= b[0]){
        std::cout << "No\n";
        return;
    }

    std::cout << "Yes\n";
    for(auto [x, y] : res){
        std::cout << x << " " << y << "\n";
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