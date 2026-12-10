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
    int n = 3;
    std::vector<int>r(n), c(n);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            int x;
            std::cin >> x;
            r[i] = std::max(r[i], x);
            c[j] = std::max(c[j], x);
        }
    }

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(c[j] >= n - i){
                std::cout << '*';
            }else{
                std::cout << '.';
            }
        }
        std::cout << "\n";
    }

    for(int j = 0; j < n; j++){
        for(int i = 0; i < n; i++){
            if(r[i] >= n - j){
                std::cout << '*';
            }else{
                std::cout << '.';
            }
        }
        std::cout << "\n";
    }
}               

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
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