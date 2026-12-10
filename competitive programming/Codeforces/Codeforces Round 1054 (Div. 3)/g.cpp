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

std::mt19937 rng(std::chrono::steady_clock::now().time_since_epoch().count());
template<typename T> 
T rd(T l, T r){
    return l + rng() % (r - l + 1);
}
void solve(){
    int n, q;
    std::cin >> n >> q;
    std::vector<int>a(n);
    std::vector<int>b;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        b.push_back(a[i]);
    }
    std::sort(b.begin(), b.end());
    b.erase(std::unique(b.begin(), b.end()), b.end());
    int m = b.size();
    std::vector<std::vector<int>>pos(m);
    std::vector<int>p(n);
    for(int i = 0; i < n; i++){
        p[i] = std::lower_bound(b.begin(), b.end(), a[i]) - b.begin();
        pos[p[i]].push_back(i);
    }
    while(q--){
        int l, r;
        std::cin >> l >> r;
        l--, r--;
        int len = r - l + 1;
        len /= 3;
        std::vector<int>t;
        for(int i = 0; i < 50; i++){
            int x = rd(l, r);
            int y = p[x];
            int inx1 = std::lower_bound(pos[y].begin(), pos[y].end(), l) - pos[y].begin();
            int inx2 = std::upper_bound(pos[y].begin(), pos[y].end(), r) - pos[y].begin();
            if(inx2 - inx1 > len){
                if(t.empty() || (t.front() != a[x] && t.back() != a[x])){
                    t.push_back(a[x]);
                }
            }
        }
        if(t.empty()){
            t.push_back(-1);
        }
        std::sort(t.begin(), t.end());
        for(auto c : t){
            std::cout << c << " ";
        }
        std::cout << "\n";
    }
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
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