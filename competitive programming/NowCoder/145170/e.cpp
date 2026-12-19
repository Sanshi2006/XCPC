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
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    std::vector<int>x(n), y(n);
    int minx = n - 1 + a[n - 1];
    int miny = n - 1 - a[n - 1];

    for(int i = n - 2; i >= 0; i--){
        if(i + a[i] >= miny){
            x[i] = 1;
        }
        if(i + a[i] >= minx){
            y[i] = 1;
        }
        if(!x[i]){
            minx = std::min(minx, i + a[i]);
        }
        if(!y[i]){
            miny = std::min(miny, i - a[i]);
        }
    }
    for(int i = 0; i < n; i++){
        std::cout << x[i];
    }
    std::cout << "\n";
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
    