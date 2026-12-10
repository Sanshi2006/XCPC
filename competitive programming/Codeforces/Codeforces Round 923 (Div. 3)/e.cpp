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
    int n, k;
    std::cin >> n >> k;

    std::vector<int>res(n + 1);
    for(int i = 1, l = 1, r = n; i <= k; i++){
        if(i & 1){
            for(int j = i; j <= n; j += k){
                assert(l <= r);
                res[j] = l++;
            }
        }else{
            for(int j = i; j <= n; j += k){
                assert(l <= r);
                res[j] = r--;
            }
        }
        
    }

    for(int i = 1; i <= n; i++){
        std::cout << res[i] << " \n"[i == n];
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