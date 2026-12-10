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
    int n, w;
    std::cin >> n >> w;

    int l = 0, r = w;
    bool ok = true;
    for(int i = 0, cur = 0; i < n; i++){
        int x;
        std::cin >> x;
        cur += x;
        if(cur >= 0){
            r = std::min(r, w - cur);
        }else{
            l = std::max(l, -cur);
        }
        if(l < 0 || r < 0 || l > r){
            ok = false;
        }
    }

    if(ok){
        std::cout << r - l + 1 << "\n";
    }else{
        std::cout << "0\n";
    }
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