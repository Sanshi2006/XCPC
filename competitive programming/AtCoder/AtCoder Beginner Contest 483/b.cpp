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
constexpr i64 INF = 0x3f3f3f3f3f3f3f3fLL;
constexpr int inf = 0x3f3f3f3f;

void solve(){
    int n, q;
    std::cin >> n >> q;

    std::vector<int>a(n, 1), b(n);
    std::iota(b.begin(), b.end(), 1);
    while(q--){
        int x;
        std::cin >> x;
        std::reverse(a.begin(), a.begin() + x);
        std::reverse(b.begin(), b.begin() + x);
        for(int i = 0; i < x; i++){
            a[i] ^= 1;
        }
    }

    for(int i = 0; i < n; i++){
        int x = (a[i] == 0 ? -1 : 1);
        std::cout << x * b[i] << "\n";
    }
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
    