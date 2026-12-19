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
    int n;
    std::cin >> n;

    std::vector<i64>a(n);

    std::priority_queue<pli, std::vector<pli>, std::greater<>>que;
    for(int i = 0; i < n; i++){
        i64 x;
        std::cin >> x;
        que.push({x, i});
    }

    i64 sum = 0, lst = 0;
    while(!que.empty()){
        auto [x, y] = que.top();
        if(x - sum != 0){
            std::cout << "-1\n";
            return;
        }

        int cnt = 0;
        std::vector<int>t;
        while(!que.empty() && que.top().first == x){
            cnt++;
            t.push_back(que.top().second);
            que.pop();
        }

        if(que.empty()){
            for(auto c : t){
                a[c] = lst + 1;
            }
            break;
        }

        i64 nxt = que.top().first;
        if((nxt - sum) % cnt){
            std::cout << "-1\n";
            return;
        }

        i64 cur = (nxt - sum) / cnt;
        for(auto c : t){
            a[c] = cur;
        }
        if(cur <= lst){
            std::cout << "-1\n";
            return;
        }
        lst = cur;
        sum += cur * cnt;
    }
    for(int i = 0; i < n; i++){
        std::cout << a[i] << " \n"[i == n - 1];
    }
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
    