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
    int n, k, p, m;
    std::cin >> n >> k >> p >> m;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    p--;
    if(k == n){
        std::cout << m / a[p] << "\n";
        return;
    }

    if(m < a[p]){
        std::cout << 0 << "\n";
        return;
    }

    int ans = 0;
    std::deque<int>dq;
    std::priority_queue<pii, std::vector<pii>, std::greater<>>que;
    for(int i = k; i < n; i++){
        dq.push_back(i);
    }
    if(p < k && m >= a[p]){
        ans++;
        m -= a[p];
        dq.push_back(p);
    }
    for(int i = 0; i < k; i++){
        if(i == p){
            continue;
        }
        que.push({a[i], i});
    }

    while(que.size() < k){
        que.push({a[dq.front()], dq.front()});
        dq.pop_front();
    }
    while(m >= que.top().first){
        assert(que.size() == k);
        auto [x, y] = que.top();
        que.pop();

        m -= x;
        ans += (y == p);
        dq.push_back(y);
        if(dq.front() == p){
            if(m >= a[p]){
                ans++;
                m -= a[p];
                dq.pop_front();
                dq.push_back(p);
            }
        }
        que.push({a[dq.front()], dq.front()});
        dq.pop_front();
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