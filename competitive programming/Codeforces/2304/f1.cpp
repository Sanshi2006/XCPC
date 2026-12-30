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
    std::vector<i64>a(n);
    for(int i = 0; i < n; i++){
        int x, h;
        std::cin >> x >> h;
        a[i] = 1LL * x + h;
    }
    if(a.back() <= a[0]){
        std::cout << 0 << "\n";
        return;
    }

    i64 cur = a[0];
    for(int i = 1; i < n - 1; i++){
        if(a[i] == cur + 1){
            cur++;
        }
    }
    if(cur >= a.back() - 1){
        std::cout << a.back() - a[0] << "\n";
    }else{
        std::cout << "-1\n";
    }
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
    