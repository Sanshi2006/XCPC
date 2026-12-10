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
    i64 n;
    std::cin >> n;

    for(int i = 30; i > 0; i--){
        i64 need = n;
        for(int j = 1; ; j++){
            if(j > need){
                break;
            }
            i64 cur = j;
            bool ok = true;
            for(int k = 1; k < i; k++){
                if(cur * j > need){
                    ok = false;
                    // std::cerr << i << " " << j << std::endl;
                    break;
                }
                cur *= j;
            }
            if(!ok){
                break;
            }
            if(cur == need){
                for(int k = 1; k <= j; k++){
                    std::cout << k << "^" << i << "+\n"[k == j];
                }
                return;
            }
            need -= cur;
        }
    }
    std::cout << "Impossible for " << n << ".\n";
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