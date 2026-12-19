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
    int n;
    std::cin >> n;
    std::vector a(n, std::vector<int>(n));
    a[0][0] = 1, a[0][1] = 2, a[1][0] = 3, a[1][1] = 4;
    int cur = 5;
    for(int i = 2; i < n; i++, cur++){
        for(int j = 0; j < n; j++){
            a[i][j] = cur;
        }
    } 
    for(int j = 2; j < n; j++, cur++){
        for(int i = 0; i < 2; i++){
            a[i][j] = cur;
        }
    }
    std::cout << "Yes\n";
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            std::cout << a[i][j] << " \n"[j == n - 1];
        }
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
    