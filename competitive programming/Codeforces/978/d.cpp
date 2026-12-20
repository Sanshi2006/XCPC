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
    int n;
    std::cin >> n;
    std::vector a(n, std::vector<int>(3));
    for(int i = 0; i < n; i++){
        std::cin >> a[i][0];
        a[i][1] = a[i][0] - 1;
        a[i][2] = a[i][0] + 1;
    }

    if(n <= 2){
        std::cout << 0 << "\n";
        return;
    }

    auto get = [&](int x, int y){
        int ans = (x > 0) + (y > 0);
        int dis = a[1][y] - a[0][x];
        int lst = a[1][y];

        for(int i = 2; i < n; i++){
            bool ok = false;
            for(int j = 0; j < 3; j++){
                if(a[i][j] - lst == dis){
                    ans += (j > 0);
                    ok = true;
                    lst = a[i][j];
                    break;
                }
            }
            if(!ok){
                return inf;
            }
        }

        return ans;
    };

    int ans = inf;
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            ans = std::min(ans, get(i, j));
        }
    }
    if(ans == inf){
        ans = -1;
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
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  