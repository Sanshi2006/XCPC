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
    int ans = 0;
    for(int i = 0; i <= 23; i++){
        for(int j = 0; j < 60; j++){
            std::vector<int>cnt(10);
            cnt[i % 10]++, cnt[i / 10]++;
            cnt[j % 10]++, cnt[j / 10]++;
            bool ok = true;
            for(int k = 0; k < 10; k++){
                if(cnt[k] > 1){
                    ok = false;
                    break;
                }
            }
            ans += ok;
        }
    }
    std::cout << ans << "\n";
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
    