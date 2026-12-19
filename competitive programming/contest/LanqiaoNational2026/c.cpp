#include <algorithm>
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
    std::string s;
    std::cin >> n >> s;

    std::vector<int>ans(n, 1);
    int x = 3, y = 2;
    for(int i = 1; i < n; i++){
        if(s[i - 1] == '0'){
            if(ans[i - 1] & 1){
                ans[i] = x;
                x += 2;
            }else{
                ans[i] = y;
                y += 2;
            }
        }else{
            if(ans[i - 1] & 1){
                ans[i] = y;
                y += 2;
            }else{
                ans[i] = x;
                x += 2;
            }
        }
    }

    for(int i = 0; i < n; i++){
        if(ans[i] <= 0 || ans[i] > n){
            std::cout << "-1\n";
            return;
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
    