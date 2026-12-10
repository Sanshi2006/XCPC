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
    i64 k;
    std::cin >> n >> k;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    int ans = 0;
    int l = 0, r = n - 1;
    while(k && l <= r){
        i64 d = std::min((k + 1) / 2, 1LL * a[l]);
        i64 x = d - 1;
        a[l] -= d;
        if(!a[l]){
            l++;
            ans++;
        }
        k -= d + x;
        while(l <= r && x){
            i64 dis = std::min(x, 1LL * a[r]);
            a[r] -= dis;
            x -= dis;
            if(a[r] == 0){
                ans++;
                r--;
            }
        }
        if(l <= r && k){
            a[r]--;
            k--;
            if(a[r] == 0){
                ans++;
                r--;
            }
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

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  