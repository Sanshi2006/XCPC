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
    int n, k;
    std::cin >> n >> k;

    std::vector<int>a(n), p(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        p[i] = i;
    }
    std::sort(p.begin(), p.end(), [&](const int&x, const int&y){
        return a[x] > a[y];
    }); 

    std::vector<int>ans(n);
    ans[0] = a[p[0]];
    int l = 1, r = n - 1;
    for(int i = 1; i < n; i++){
        if(ans[i - 1] - k >= a[p[l]]){
            ans[i] = ans[i - 1] - k;
        }else{
            ans[i] = a[p[l++]];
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
    