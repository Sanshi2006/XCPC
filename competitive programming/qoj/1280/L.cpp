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
    int n, x, y;
    std:: cin >> n >> x >> y;
    int u = x, d = x, l = y, r = y;
    std::cout << "Yes\n";
    std::cout << n - 1 << "\n";
    for(int i = 1; i < n; i++){
        if(d > 1 && l > 1){
            d--, l--;
            std::cout << d << " " << l << " " << i << " " << i << "\n";
        }else if(d > 1 && r < n){
            d--, r++;
            std::cout << d << " " << r << " " << i << " " << -i << "\n";
        }else if(u < n && l > 1){
            u++, l--;
            std::cout << u << " " << l << " " << -i << " " << i << "\n";
        }else{
            u++, r++;
            std::cout << u << " " << r << " " << -i << " " << -i << "\n";
        }
    }
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T=1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  