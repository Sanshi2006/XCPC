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
    std::string a, b;
    std::cin >> n >> a >> b;
    a = " " + a, b = " " + b;
   
    std::vector<int>c(n + 1);
    for(int i = 1, sum = 0; i <= n; i++){
        sum += (b[i] - '0');
        c[i] = 2 * sum - i;
    }
    std::sort(c.begin() + 1, c.end());
    std::vector<i64>pre(n + 1);
    for(int i = 1; i <= n; i++){
        pre[i] = pre[i - 1] + c[i];
    }

    i64 ans = 1LL * n * n * (n + 1);
    for(int i = 1, sum = 0; i <= n; i++){
        sum += (a[i] - '0');
        int cur = i - 2 * sum;
        int inx = std::upper_bound(c.begin() + 1, c.end(),  cur) - c.begin();
        ans -= (1LL * (inx - 1) * cur - pre[inx - 1]) + (pre[n] - pre[inx - 1] - 1LL * (n - inx + 1) * cur);
    }
    ans /= 2;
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
    