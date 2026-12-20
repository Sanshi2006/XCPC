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
    int n, m, k;
    std::cin >> n >> m >> k;
    std::map<int, int>a, b;
    for(int i = 0; i < n; i++){
        int x;
        std::cin >> x;
        a[x]++;
    }
    for(int i = 0; i < m; i++){
        int x;
        std::cin >> x;
        b[x]++;
    }

    int x = 0, y = 0, z = 0;
    for(int i = 1; i <= k; i++){
        if(a[i] && b[i]){
            z++;
        }else if(a[i]){
            x++;
        }else if(b[i]){
            y++;
        }
    }

    if(x <= k / 2 && y <= k / 2 && x + y + z == k){
        std::cout << "YES\n";
    }else{
        std::cout << "NO\n";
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