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

    std::vector<i64>a(n + 1);
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
    }

    for(int i = 1; i <= n; i++){
        if(a[i] < a[i - 1] + 1){
            std::cout << "NO\n";
            return;
        }
        if(i == n){
            break;
        }

        i64 d = a[i] - (a[i - 1] + 1);
        a[i] -= d, a[i + 1] += d;
        if(a[i] <= 0){
            std::cout << "NO\n";
            return;
        }
    }
    std::cout << "YES\n";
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
    