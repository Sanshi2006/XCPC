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
    std::vector<int>a(n + 1);
    bool ok = true;
    for(int i = 1; i <= n; i++){
        std::cin >> a[i];
        int dis;
        if(a[i] >= i){
            if(a[i] % i){
                ok = false;
            }
            dis = a[i] / i;
        }else{
            if(i % a[i]){
                ok = false;
            }
            dis = i / a[i];
        }
        int t = std::__lg(dis);
        if((1 << t) != dis){
            ok = false;
        }
    }
    std::cout << (ok ? "YES\n" : "NO\n");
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