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

    std::map<int, int>cnt[2];
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < n; j++){
            int x;
            std::cin >> x;
            cnt[i][x % k]++;
        }
    }

    for(int i = 0; i < 2; i++){
        for(auto [x, y] : cnt[i]){
            if(cnt[i][x] + cnt[i][(k - x) % k] != cnt[i ^ 1][x] + cnt[i ^ 1][(k - x) % k]){
                std::cout << "NO\n";
                return;
            }
        }
    }
    std::cout << "YES\n";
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
    