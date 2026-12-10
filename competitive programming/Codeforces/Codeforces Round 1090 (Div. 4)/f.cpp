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
    int x, y;
    std::cin >> x >> y;
    int n = x + y;

    int p = (n - 1) / 2 + (n % 2 == 0);
    int q = (n % 2 ? n : n - 1);
    if(x > p || y > q || y < n - p || x < n - q){
        std::cout << "NO\n";
        return;
    }

    std::vector<int>f(n + 1, 1);

    int l = 2, r = n;
    while(q > y){
        if(l >= r){
            std::cout << "NO\n";
            return;
        }
        f[r] = l;
        l++, r--;
        q--;
    }

    std::cout << "YES\n";
    for(int i = 2; i <= n; i++){
        std::cout << f[i] << " " << i << "\n";
    }
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  