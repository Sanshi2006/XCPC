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
    std::cin >> n;

    std::vector<i64>a(n + 1);
    bool ok = true;
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
        if(a[i] < i){
            ok = false;
        }
    }
    if(!ok){
        std::cout << "-1\n";
        return;
    }

    i64 ans = 0;
    std::vector<i64>suf(n + 2, INF);
    for(int i = n; i; i--){
        suf[i] = std::min(suf[i + 1], a[i] - i);
        a[i] -= i;
        ans++;
    }

    i64 pre = 0, need = a[1];
    for(int i = 2; i <= n; i++){
        i64 d = std::min(need, suf[i] - pre);
        ans += d;
        need -= d;
        need += a[i] - pre - d;
        pre += d;
    }
    ans += need;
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
    