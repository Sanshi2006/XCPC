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
    int n, x;
    std::cin >> n >> x;
    std::vector<int>a(n);
    for(int i = 0; i < n; i++){
        std::cin >> a[i];
        a[i] ^= 1;
    }

    int inx = 0;
    bool ok = true;
    while(inx < n){
        if(!a[inx] && !ok){
            std::cout << "NO\n";
            return;
        }

        if(!a[inx]){
            inx += x;
            ok = false;
        }else{
            inx++;
        }
    }
    std::cout << "YES\n";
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