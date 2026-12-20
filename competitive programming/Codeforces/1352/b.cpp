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
    int n, k;
    std::cin >> n >> k;
    if(n < k){
        std::cout << "NO\n";
        return;
    }
    if(n - k + 1 & 1){
        std::cout << "YES\n";
        for(int i = 1; i < k; i++){
            std::cout << 1 << " ";
        }
        std::cout << n - k + 1 << "\n";
        return;
    }else if(n > 2 * (k - 1) && (n - 2 * (k - 1)) % 2 == 0){
        std::cout << "YES\n";
        for(int i = 1; i < k; i++){
            std::cout << 2 << " ";
        }
        std::cout << (n - 2 * (k - 1)) << "\n";
        return;
    }
    std::cout << "NO\n";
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