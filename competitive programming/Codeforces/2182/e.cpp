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
    int n, m;
    i64 k;
    std::cin >> n >> m >> k;
    std::multiset<int>st;
    for(int i = 0; i < m; i++){
        int x;
        std::cin >> x;
        st.insert(x);
    }
    std::priority_queue<pii>que;
    for(int i = 0; i < n; i++){
        int x, y, z;
        std::cin >> x >> y >> z;
        k -= y;
        que.push({z - y, x});
    }
    int ans = 0;
    std::vector<int>a;
    while(!que.empty()){
        auto [c, x] = que.top();
        que.pop();
        auto it = st.lower_bound(x);
        if(it != st.end()){
            st.erase(it);
            ans++;
        }else{
            a.push_back(c);
        }
    }
    std::sort(a.begin(), a.end());
    for(auto c : a){
        if(c <= k){
            k -= c;
            ans++;
        }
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