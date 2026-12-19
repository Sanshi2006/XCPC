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
    int p, a, b, q, c, d, m, t;
    std::cin >> p >> a >> b >> q >> c >> d >> m >> t;
    i64 cur = m;
    while(t >= b + d){
        i64 mn = cur / p;
        if(!mn){
            break;
        }
        i64 tt = (t - b - d) / (a + c);
        if(tt <= mn){
            cur += tt * (q - p);
            break;
        }
        i64 need = ((mn + 1) * p - cur + mn * (q - p) - 1) / (mn * (q - p));
        
        i64 x = std::min(need, t / ((a + c) * mn + b + d));
        t -= x * ((a + c) * mn + b + d);
        cur += (q - p) * mn * x;
    }
    std::cout << cur << "\n";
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
    