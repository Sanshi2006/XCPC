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
    int n, k;
    std::cin >> n >> k;
    std::vector<int>a(n);
    std::priority_queue<int, std::vector<int>, std::greater<>>que;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        que.push(a[i]);
    }

    std::sort(a.begin(), a.end(), std::greater<>());

    i64 max = 1LL * (n - 1) * a[0], min = 0;
    for(int i = 1; i < n; i++){
        max += 1LL * (n - i) * a[i];
    }
    while(n % (k - 1) != 1){
        que.push(0);
        n++;
    }

    while(que.size() > 1){
        i64 cur=0;
        int siz = que.size();
        for(int i = 0; i < std::min(k, siz); i++){
            cur += que.top();
            que.pop();
        }
        min += cur;
        que.push(cur);
    }
    std::cout << min << " " << max << "\n";
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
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