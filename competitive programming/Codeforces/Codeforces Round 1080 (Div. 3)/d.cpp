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
    std::vector<i64>f(n + 1), a(n + 1);
    for(int i = 1; i <= n; i++){
        std::cin >> f[i];
    }
    if(n == 2){
        std::cout << f[2] << " " << f[1] << "\n";
        return;
    }
    i64 lst = f[1] - f[2];
    for(int i = 2, cur = 2; i < n; i++, cur++){
        i64 t = f[i] - f[i + 1];    
        a[cur] = (lst - t) / 2;
        lst = t;
    }
    i64 sum = 0;
    for(int i = 2; i < n; i++){
        sum += (i - 1) * a[i];
    }
    a[n] = (f[1] - sum) / (n - 1);
    sum = 0;
    for(int i = 2; i <= n; i++){
        sum += (i - 2) * a[i];
    }
    a[1] = f[2] - sum;
    for(int i = 1; i <= n; i++){
        std::cout << a[i] << " \n"[i==n];
    }
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt", "r", stdin);
    freopen("a.txt", "w", stdout);
#endif

    int T=1;
    std::cin >> T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  