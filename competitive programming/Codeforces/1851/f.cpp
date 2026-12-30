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
    
    std::vector<std::array<int, 2>>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i][0];
        a[i][1] = i;
    }
    std::sort(a.begin(), a.end());
    int mn = 1 << k, x , y;
    for(int i = 1; i < n; i++){
        if((a[i][0] ^ a[i - 1][0]) < mn){
            mn = a[i][0] ^ a[i - 1][0];
            x = i, y = i - 1;
        }
    }
    int ans = 0;
    for(int i = k - 1; i >= 0; i--){
        if((a[x][0] >> i & 1) == (a[y][0] >> i & 1)){
            int t = (a[x][0] >> i & 1);
            if(t == 0){
                ans |= (1 << i);
            }
        }
    }
    std::cout << a[x][1] + 1 << " " << a[y][1] + 1 << " " << ans << '\n';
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
    