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
    int n, m, k;
    std::cin >> n >> m >> k;
    std::vector<int>a(n), b(m);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }
    std::map<int, int>need;
    for(int i = 0; i < m; i++){
        std::cin >> b[i];
        need[b[i]]++;
    }
    std::map<int, int>hav;
    int ans = 0;
    for(int i = 0, j = -1, cnt = 0; i < n; i++){
        if(i < m - 1){
            hav[a[i]]++;
            if(hav[a[i]] <= need[a[i]]){
                cnt++;
            }
            continue;
        }
        hav[a[i]]++;
        if(hav[a[i]] <= need[a[i]]){
            cnt++;
        }
        if(j >= 0){
            hav[a[j]]--;
            if(hav[a[j]] < need[a[j]]){
                cnt--;
            }
        }
        j++;
        ans += (cnt >= k);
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