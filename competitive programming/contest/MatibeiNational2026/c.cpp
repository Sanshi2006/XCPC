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

struct dat{
    int lx, ly, rx, ry;
    dat() = default;
};
void solve(){
    int n;
    std::cin >> n;
    std::vector<dat>a(n);

    for(int i = 0; i < n; i++){
        std::cin >> a[i].lx >> a[i].ly >> a[i].rx >> a[i].ry;
    }
    std::vector<int>ans(n);

    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if(std::max(a[i].lx, a[j].lx) <= std::min(a[i].rx, a[j].rx) && std::max(a[i].ly, a[j].ly) <= std::min(a[i].ry, a[j].ry)){
                ans[i]++;
                ans[j]++;
            }
        }
    }
    for(int i = 0; i < n; i++){
        std::cout << ans[i] << " \n"[i == n - 1];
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
    