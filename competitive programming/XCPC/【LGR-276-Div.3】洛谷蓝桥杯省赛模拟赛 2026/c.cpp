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
    int n, x;
    std::cin >> n >> x;
    std::vector<int>h(n);
    for(int i = 0; i < n; i++){
        std::cin >> h[i];
    }
    bool ok = true;
    for(int i = 1; i < n; i++){
        if(h[i] >= h[i - 1]){
            if(h[i] - h[i - 1] > 1){
                ok = false;
                break;
            }
        }else{
            if(h[i - 1] - h[i] > x){
                ok = false;
                break;
            }
        }
    }
    std::cout << (ok ? "Win\n" : "Lose\n");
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