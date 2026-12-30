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
    std::string s;
    std::cin >> n >> k >> s;

    std::vector<int>R(n, -1);
    for(int i = n - 2; i >= 0; i--){
        R[i] = R[i + 1];
        if(s[i + 1] == 'l'){
            R[i] = i + 1;
        }
    }

    int ans = 0;
    int cnt = (s[0] == 'o');
    for(int i = 1; i < n - 1; i++){
        int need = (cnt == 0) + (R[i] == -1) + (s[i] != 'w');
        if(need <= k){
            int x = cnt + (cnt == 0);
            ans = std::max(ans, 2 + x + std::min(i - x, k - need));
        }
        if(s[i] == 'o'){
            cnt++;
        }
    }
    std::cout << ans << "\n";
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
    