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
    std::vector<std::vector<int>>C(n, std::vector<int>(n));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            std::cin >> C[i][j];
        }
    }
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        a[i] = i;
    }

    int ans = inf;
    std::vector<int>res;
    do{
        int sum = 0;
        for(int i = 0; i < n; i++){
            sum += C[i][a[i]];
        }

        if(sum < ans){
            ans = sum;
            res = a;
        }
    }while(std::next_permutation(a.begin(), a.end()));
    
    std::cout << ans << "\n";
    for(int i = 0; i < n; i++){
        std::cout << res[i] + 1 << " \n"[i == n - 1];
    }
}             

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T = 1;
    // std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  