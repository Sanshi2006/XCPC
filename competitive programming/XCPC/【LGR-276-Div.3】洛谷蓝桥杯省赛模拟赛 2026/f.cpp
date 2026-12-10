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
    int n, x, y;
    i64 w;
    std::cin >> n >> x >> y >> w;
    std::vector<i64>need(y + 1);
    for(int i = 0; i < n; i++){
        int f, g;
        std::cin >> f >> g;
        if(f < y){
            need[f] += g;
        }
    }

    i64 ans = 0;
    bool ok = true;
    i64 sum = 0;
    int lst = -1;
    for(int i = 0; i < y; ){
        // std::cerr << i << " " << ans << std::endl;
        if(need[i] == 0){
            i++;
            continue;
        }
        i64 t = std::min(need[i], w - sum);
        sum += t;
        need[i] -= t;
        if(lst == -1){
            lst = i;
        }
        if(sum < w){
            i++;
            continue;
        }

        if(ok){
            i64 d;
            if(lst < x){
                d = 2LL * (x - lst) + (y - x);
            }else{
                d = y - x;
            }
            ok = false;
            ans += d;
        }else{
            ans += 2LL * (y - lst);
        }

        sum = 0, lst = -1;
        if(need[i]){
            ans += need[i] / w * 2LL * (y - i);
            need[i] %= w;
        }
        if(need[i]){
            sum = need[i];
            lst = i;
        }
        i++;
    }

    if(sum){
        if(ok){
            if(lst <= x){
                ans += 2LL * (x - lst) + y - x;
            }else{
                ans += y - x;
            }
        }else{
            ans += 2LL * (y - lst);
        }
    }
    std::cout << ans << "\n";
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