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
    std::vector<int>a(n), b(n);
    bool ok = true;
    for(int i = 0; i < n; i++){
        std::cin >> a[i] >> b[i];
        if(!a[i] && !b[i]){
            ok = false;
        }
    }

    if(!ok){
        std::cout << "No\n";
        return;
    }
    auto get = [&](int i, int j){
        i64 x = 1LL * a[i] * a[j] - 1LL * b[i] * b[j];
        i64 y = 1LL * a[i] * b[j] + 1LL * a[j] * b[i];
        return std::pair{x, y};
    };

    for(int i = 1; i < n - 1; i++){
        if(get(i - 1, i + 1) != get(i, i)){
            std::cout << "No\n";
            return;
        }
    }
    std::cout << "Yes\n";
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
(a + bi)(c + di)
ac + (ad + bc)i - bd
(ac - bd) + (ad + bc)i
*/  