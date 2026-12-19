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

void solve(){
    int n, k, d;
    std::cin >> n >> k >> d;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    std::sort(a.begin(), a.end());
    std::vector<i64>b(n);
    std::priority_queue<i64, std::vector<i64>, std::greater<>>que;
    for(int i = 0; i < k; i++){
        que.push({0});
    }

    for(int i = 0; i < n; i++){
        b[i] = std::max(1LL * a[i], que.top()) + d;
        que.pop();
        que.push(b[i]);
    }
    std::cout << *std::max_element(b.begin(), b.end()) << "\n";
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
    