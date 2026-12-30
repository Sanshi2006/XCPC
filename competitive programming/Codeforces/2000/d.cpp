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
    std::cin >> n;
    std::vector<i64>pre(n);
    for(int i = 0; i < n; i++){
        int x;
        std::cin >> x;
        pre[i] = (i == 0 ? 0 : pre[i - 1]) + x; 
    }
    std::string s;
    std::cin >> s;
    int l = 0, r = s.size() - 1;
    i64 ans = 0;
    while(l < r){
        while(l < r && s[l] != 'L'){
            l++;
        }
        while(l < r && s[r] != 'R'){
            r--;
        }
        if(l <= r && s[l] == 'L' && s[r] == 'R'){
            ans += pre[r] - (l == 0 ? 0 : pre[l - 1]);
        }
        l++, r--;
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
    