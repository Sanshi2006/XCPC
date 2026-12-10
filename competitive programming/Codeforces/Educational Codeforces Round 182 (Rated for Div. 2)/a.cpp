#include<bits/stdc++.h>

using i64 = long long;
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
    std::vector<int>pre(n + 1);
    for(int i = 0; i < n; i++){
        int x;
        std::cin >> x;
        pre[i + 1] = pre[i] + x;
    }

    for(int i = 1; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            int a = pre[i] % 3;
            int b = (pre[j] - pre[i]) % 3;
            int c = (pre[n] - pre[j]) % 3;
            if(a == b && b == c){
                std::cout << i << " " << j << "\n";
                return;
            }else if(a != b && a != c && b != c){
                std::cout << i << " " << j << "\n";
                return;
            }
        }
    }
    std::cout << 0 << " " << 0 << "\n";
}           

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T = 1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  