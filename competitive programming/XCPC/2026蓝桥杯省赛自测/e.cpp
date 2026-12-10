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
    int n;
    std::string s;
    std::cin >> n >> s;

    i64 sum = 0;
    std::vector<int>suf(n + 1);
    for(int i = n - 1; i >= 0; i--){
        suf[i] = suf[i + 1] + (s[i] != 'L');
        if(s[i] == 'L'){
            sum += suf[i];
        }
    }

    i64 ans = sum;
    for(int i = 0, cnt = 0; i < n; i++){
        if(s[i] == '?'){
            i64 cur = sum - cnt + suf[i + 1];
            ans = std::max(ans, cur);
            sum = cur;
            cnt++;
        }else if(s[i] == 'L'){
            cnt++;
        }
    }
    std::cout << ans << '\n';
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