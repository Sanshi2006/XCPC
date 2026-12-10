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
    std::vector<int>v(n), w(n);
    for(int i = 0; i < n; i++){
        std::cin >> v[i] >> w[i];
    } 
    std::vector<int>p(n);
    std::iota(p.begin(), p.end(), 0);
    std::sort(p.begin(), p.end(), [&] (const int &x, const int &y){
        return v[x] < v[y];
    });
    int lo = v[p[0]], hi = v[p[n / 2]];
    auto check=[&](int mid){
        std::vector<int>a, b;
        for(int i = 0; i < n; i++){
            if(v[p[i]] < mid){
                a.push_back(w[p[i]]);
            }else{
                b.push_back(v[p[i]] + w[p[i]] - mid);
            }
        }
        std::sort(a.begin(), a.end());
        std::sort(b.begin(), b.end());
        int inx = 0;
        for(int i = 0; i < b.size() && inx < a.size(); i++){
            if(b[i] >= a[inx]){
                inx++;
            }
        }
        return inx >= a.size();
    };
    int ans;
    while(lo <= hi){
        int mid = lo + hi >> 1;
        if(check(mid)){
            ans = mid;
            lo = mid + 1;
        }else{
            hi = mid - 1;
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