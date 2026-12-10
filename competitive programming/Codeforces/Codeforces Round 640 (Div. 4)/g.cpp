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
    if(n < 4){
        std::cout << "-1\n";
        return;
    }
    if(n == 4){
        std::cout << "3 1 4 2\n";
        return;
    }
    for(int i = 1; i <= n; i += 2){
        std::cout << i << " ";
    }
    if(n & 1){
        std::cout << n - 3 << " " << n - 1 << " ";
        n -= 5;
    }else{
        std::cout << n - 4 << " " << n << " " << n - 2 << " ";
        n -= 6;
    }
    for(int i = n; i > 1; i -= 2){
        std::cout << i << " ";
    }
    std::cout << "\n";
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