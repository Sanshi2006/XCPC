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
    int a, b;
    std::cin >> a >> b;

    int len = b - a + 1;
    std::vector<pii>t(len);

    auto get = [&](auto &&self, int x, int cur){
        if(x / 10 == 0){
            return cur;
        }

        int nxt = 1;
        while(x){
            nxt *= (x % 10);
            x /= 10;
        }
        return self(self, nxt, cur + 1);
    };

    for(int i = 0; i < len; i++){
        int cur = a + i;
        t[i] = std::pair{get(get, cur, 0), cur};
    }

    std::sort(t.begin(), t.end(), std::greater<>());
    std::cout << t[0].first << "\n";

    int inx = 0;
    while(inx + 1 < len && t[inx + 1].first == t[0].first){
        inx++;
    }
    for(int i = inx; i >= 0; i--){
        std::cout << t[i].second << " \n"[i == 0];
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