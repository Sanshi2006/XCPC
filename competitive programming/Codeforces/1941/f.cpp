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
    int n, m, k;
    std::cin >> n >> m >> k;
    std::vector<int>a(n), d(m), f(k), b;
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        if(i){
            b.push_back(a[i] - a[i - 1]);
        }
    }
    for(int i = 0; i < m; i++){
        std::cin >> d[i];
    }
    for(int i = 0; i < k; i++){
        std::cin >> f[i];
    }
    std::sort(f.begin(), f.end());

    std::sort(b.begin(), b.end(), std::greater<>());

    if(std::count(b.begin(), b.end(), b[0]) > 1){
        std::cout << b[0] << "\n";
        return;
    }

    int l, r;
    for(int i = 1; i < n; i++){
        if(a[i] - a[i - 1] == b[0]){
            l = a[i - 1], r = a[i];
            break;
        }
    }

    i64 ans = INF;
    i64 mid = ((i64)l + r) / 2;
    for(int i = 0; i < m; i++){
        if(d[i] >= r){
            continue;
        }
        if(d[i] <= mid){
            int inx = std::lower_bound(f.begin(), f.end(), mid - d[i]) - f.begin(); 
            if(inx < k){
                int t = f[inx] + d[i];
                if(t >= l && t <= r){
                    ans = std::min(ans, 1LL * std::max(t - l, r - t));
                }
            }

            if(inx + 1 < k){
                int t = f[inx + 1] + d[i];
                if(t >= l && t <= r){
                    ans = std::min(ans, 1LL * std::max(t - l, r - t));
                } 
            }

            if(inx){
                int t = f[inx - 1] + d[i];
                if(t >= l && t <= r){
                    ans = std::min(ans, 1LL * std::max(t - l, r - t));
                }
            }

        }

        int t = f[0] + d[i];
        if(t >= l && t <= r){
            ans = std::min(ans, 1LL * std::max(t - l, r - t));
        }


    }

    if(ans == INF){
        ans = b[0];
    }
    if(b.size() > 1){
        ans = std::max(ans, 1LL * b[1]);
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