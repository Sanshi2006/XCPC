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

constexpr i64 N = 10010;
std::vector<int>t(N);
void init(){ 
    auto check = [](int x){
        for(int j = 2; j <= std::sqrt(x); j++){
            if(x % j == 0){
                return false;
            }
        }
        return true;
    };
    for(int i = 2, j = 0; j < N; i++){
        if(check(i)){
            t[j++] = i;
        }
    }
}
void solve(){
    int n;
    std::cin >> n;
    std::vector<i64>ans(n);
    for(int i = 0, j = 1; i < n; i++, j++){
        ans[i] = 1LL * t[j] * t[j - 1];
    }
    for(int i = 0; i < n; i++){
        std::cout << ans[i] << " \n"[i == n - 1];
    }
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

    int T = 1;
    std::cin >> T;
    init();
    while(T--){
        solve();
    }
    return 0;
}   
/* 

*/  