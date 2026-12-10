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
    int n, k;
    std::cin >> n >> k;
    std::vector<int>deg(n + 1);
    for(int i = 2; i <= n; i++){
        for(int j = 1; j <= std::sqrt(i); j++){
            if(i % j == 0){
                deg[i]++;
                deg[j]++;
                if(j > 1 && j * j != i){
                    deg[i]++;
                    deg[i / j]++;
                }
            }
        }
    }
    std::sort(deg.begin() + 1, deg.end(), std::greater<>());
    std::cout << deg[k] << "\n";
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