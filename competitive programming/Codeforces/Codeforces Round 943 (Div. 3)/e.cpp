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
    if(n == 2){
        std::cout << "1 1\n" << "1 2\n";
    }else if(n == 3){
        std::cout << "2 1\n" << "2 3\n" << "3 1\n";
    }else if(n == 4){
        std::cout << "1 1\n" << "1 3\n" << "4 3\n" << "4 4\n";
    }else{
        std::cout << "1 1\n" << "1 3\n" << "1 4\n" << "2 1\n";
        for(int i = 5; i <= n; i++){
            std::cout << i << " " << i << "\n";
        }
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